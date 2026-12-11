#include "main.h"
static __IO uint32_t uwTimingDelay;
RCC_ClocksTypeDef RCC_Clocks;

/* Private function prototypes -----------------------------------------------*/
//static void Delay(__IO uint32_t nTime);

void forward(void);
void back(void);
void left(void);
void right(void);
void stop(void);

int main(void)
{
	
	
	
	RCC_AHB1PeriphClockCmd (RCC_AHB1Periph_GPIOF,ENABLE);
	//≥ı ºªØGPIOF led0
	GPIO_InitTypeDef f;
	f.GPIO_Mode = GPIO_Mode_OUT;
	f.GPIO_OType = GPIO_OType_PP;
	f.GPIO_Pin = GPIO_Pin_9;
	f.GPIO_PuPd = GPIO_PuPd_NOPULL;
	f.GPIO_Speed = GPIO_Speed_50MHz;	
	GPIO_Init  (GPIOF,  &f); 
	GPIO_WriteBit(GPIOF,GPIO_Pin_9,Bit_SET);	
	
	//chuankou   dianji
	RCC_AHB1PeriphClockCmd (RCC_AHB1Periph_GPIOC,ENABLE);
				GPIO_InitTypeDef C7;
				C7.GPIO_Pin = GPIO_Pin_7;
				C7.GPIO_Mode = GPIO_Mode_OUT;
				C7.GPIO_Speed = GPIO_Speed_50MHz;
				C7.GPIO_OType = GPIO_OType_PP ;
				C7.GPIO_PuPd = GPIO_PuPd_NOPULL ;
				GPIO_Init(GPIOC,&C7);
	
	GPIO_InitTypeDef C8;
				C8.GPIO_Pin = GPIO_Pin_8;
				C8.GPIO_Mode = GPIO_Mode_OUT;
				C8.GPIO_Speed = GPIO_Speed_50MHz;
				C8.GPIO_OType = GPIO_OType_PP ;
				C8.GPIO_PuPd = GPIO_PuPd_NOPULL ;
				GPIO_Init(GPIOC,&C8);

	GPIO_InitTypeDef C9;
				C9.GPIO_Pin = GPIO_Pin_9;
				C9.GPIO_Mode = GPIO_Mode_OUT;
				C9.GPIO_Speed = GPIO_Speed_50MHz;
				C9.GPIO_OType = GPIO_OType_PP ;
				C9.GPIO_PuPd = GPIO_PuPd_NOPULL ;
				GPIO_Init(GPIOC,&C9);
	
	GPIO_InitTypeDef C6;
				C6.GPIO_Pin = GPIO_Pin_6;
				C6.GPIO_Mode = GPIO_Mode_OUT;
				C6.GPIO_Speed = GPIO_Speed_50MHz;
				C6.GPIO_OType = GPIO_OType_PP ;
				C6.GPIO_PuPd = GPIO_PuPd_NOPULL ;
				GPIO_Init(GPIOC,&C6);
	
	//1.¥Æø⁄“˝Ω≈≈‰÷√ pa2 pa3
	RCC_AHB1PeriphClockCmd(RCC_AHB1Periph_GPIOA,ENABLE);			// πƒ‹GPIO∑÷◊È ±÷”
	
	GPIO_InitTypeDef a;
	a.GPIO_Mode = GPIO_Mode_AF;
	a.GPIO_OType = GPIO_OType_PP;
	a.GPIO_Pin = GPIO_Pin_2;
	a.GPIO_PuPd = GPIO_PuPd_NOPULL;
	a.GPIO_Speed = GPIO_Speed_50MHz;
	GPIO_Init(GPIOA,&a);																			//≈‰÷√GPIO“˝Ω≈µƒπ¶ƒ‹ 
	a.GPIO_Pin = GPIO_Pin_3;
	GPIO_Init(GPIOA,&a);
 
	GPIO_PinAFConfig(GPIOA,GPIO_PinSource2,GPIO_AF_USART2);		//—°‘ÒæﬂÃÂµƒGPIO“˝Ω≈µƒ∏¥”√π¶ƒ‹											
	GPIO_PinAFConfig(GPIOA,GPIO_PinSource3,GPIO_AF_USART2);
	
	//2.≈‰÷√USART
	RCC_APB1PeriphClockCmd(RCC_APB1Periph_USART2,ENABLE);
	USART_InitTypeDef uart;
	uart.USART_BaudRate = 9600;
	uart.USART_Mode = USART_Mode_Rx | USART_Mode_Tx;
	uart.USART_HardwareFlowControl = USART_HardwareFlowControl_None;
	uart.USART_Parity = USART_Parity_No;
	uart.USART_StopBits = USART_StopBits_1;
	uart.USART_WordLength = USART_WordLength_8b;
	USART_Init(USART2,&uart);
	
	//3.÷–∂œ≈‰÷√ 
	USART_ITConfig(USART2,USART_IT_RXNE,ENABLE);										//÷–∂œ‘¥≈‰÷
	NVIC_InitTypeDef u;
	u.NVIC_IRQChannel = USART2_IRQn;
	u.NVIC_IRQChannelCmd = ENABLE;
	u.NVIC_IRQChannelPreemptionPriority = 0;
	u.NVIC_IRQChannelSubPriority = 10;
	NVIC_Init(&u);																									//≈‰÷√NVIC÷–∂œøÿ÷∆∆˜
	NVIC_PriorityGroupConfig(NVIC_PriorityGroup_0);									//≈‰÷√÷–∂œ”≈œ»º∂∏˜’º∂‡…Ÿbit
																																
	//4. πƒ‹¥Æø⁄ 
	USART_Cmd(USART2, ENABLE);
	
	/*
	//5.∑¢ÀÕ ˝æ›
	char d[17] = "AT + NAME = MZP\r\n"; 
	int i; 	
	for(i = 0; i < 17; i++)
	{
		USART_SendData(USART2,d[i]);
		while(USART_GetFlagStatus(USART2,USART_FLAG_TXE) == RESET);
		USART_ClearFlag(USART2, USART_FLAG_TC);
	}	    */
	
	
	
	
	while(1);
	
}


void USART2_IRQHandler(void)
{
		GPIO_WriteBit(GPIOF,GPIO_Pin_9,Bit_RESET);
		if(USART_GetITStatus(USART2, USART_IT_RXNE) == SET)
		{
			//GPIO_WriteBit(GPIOF,GPIO_Pin_9,Bit_RESET);			//µ„¡¡’‚’µledµ∆
			char a = USART_ReceiveData( USART2);	
			USART_ClearITPendingBit(USART2, USART_IT_RXNE);
			
			if(a=='1')
		{
				forward();
		}
	else	if(a=='4')
		{
				back();
		}
	else	if(a=='2')
		{
				right();
		}
	else	if(a=='3')
		{
				left();
		}
	else	if(a=='0')
		{
				stop();	
		}
		
		}
}


void right(void)
{
	GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_SET);	
	GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_SET);
	GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_RESET);	
  GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_RESET);
}
void left(void)
{
	GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_SET);	
	GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_SET);
	GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_RESET);	
	GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_RESET);
}
void forward(void)
{
	GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_SET);	
	GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_RESET);
	GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_SET);	
	GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_RESET);}
void back(void)
{
	GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_RESET);	
	GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_SET);
	GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_RESET);	
	GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_SET);}
		

	
void stop()
{
	
		
			
				GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_RESET);
				GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_RESET);
				GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_RESET);
				GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_RESET);
			
		
}

/*void Delay(__IO uint32_t nTime)
{ 
  uwTimingDelay = nTime;

  while(uwTimingDelay != 0);
}*/
void TimingDelay_Decrement(void)
{
  if (uwTimingDelay != 0x00)
  { 
    uwTimingDelay--;
  }
}



#ifdef  USE_FULL_ASSERT

/**
  * @brief  Reports the name of the source file and the source line number
  *         where the assert_param error has occurred.
  * @param  file: pointer to the source file name
  * @param  line: assert_param error line source number
  * @retval None
  */
void assert_failed(uint8_t* file, uint32_t line)
{ 
  /* User can add his own implementation to report the file name and line number,
     ex: printf("Wrong parameters value: file %s on line %d\r\n", file, line) */

  /* Infinite loop */
  while (1)
  {
  }
}
#endif

