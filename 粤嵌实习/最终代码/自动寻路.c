#include "main.h"
static __IO uint32_t uwTimingDelay;
RCC_ClocksTypeDef RCC_Clocks;

/* Private function prototypes -----------------------------------------------*/
//satic void Delay(__IO uint32_t nTime);

int main(void)
{
	//led0 -》 pf9  
	//key0 -> pa0
	//使能引脚时钟 GPIOF GPIOA led0 key0
	RCC_AHB1PeriphClockCmd (RCC_AHB1Periph_GPIOC|RCC_AHB1Periph_GPIOA|RCC_AHB1Periph_GPIOE,ENABLE);
	//初始化GPIOA key0
	GPIO_InitTypeDef a;
	a.GPIO_Mode = GPIO_Mode_IN;
	a.GPIO_Pin = GPIO_Pin_0;
	a.GPIO_PuPd = GPIO_PuPd_NOPULL;
	GPIO_Init(GPIOA,&a);
	
		GPIO_InitTypeDef e2;
	e2.GPIO_Mode = GPIO_Mode_IN;
	e2.GPIO_Pin = GPIO_Pin_2;
	e2.GPIO_PuPd = GPIO_PuPd_NOPULL;
	GPIO_Init(GPIOE,&e2);
	
		GPIO_InitTypeDef e3;
	e3.GPIO_Mode = GPIO_Mode_IN;
	e3.GPIO_Pin = GPIO_Pin_3;
	e3.GPIO_PuPd = GPIO_PuPd_NOPULL;
	GPIO_Init(GPIOE,&e3);
	
		GPIO_InitTypeDef e4;
	e4.GPIO_Mode = GPIO_Mode_IN;
	e4.GPIO_Pin = GPIO_Pin_4;
	e4.GPIO_PuPd = GPIO_PuPd_NOPULL;
	GPIO_Init(GPIOE,&e4);
	//
	GPIO_InitTypeDef c6;
	c6.GPIO_Mode = GPIO_Mode_OUT;
	c6.GPIO_OType = GPIO_OType_PP;
	c6.GPIO_Pin = GPIO_Pin_6;
	c6.GPIO_PuPd = GPIO_PuPd_NOPULL;
	c6.GPIO_Speed = GPIO_Speed_50MHz;	
	GPIO_Init  (GPIOC,  &c6); 
  GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_RESET);
	
	GPIO_InitTypeDef c7;
	c7.GPIO_Mode = GPIO_Mode_OUT;
	c7.GPIO_OType = GPIO_OType_PP;
	c7.GPIO_Pin = GPIO_Pin_7;
	c7.GPIO_PuPd = GPIO_PuPd_NOPULL;
	c7.GPIO_Speed = GPIO_Speed_50MHz;	
	GPIO_Init  (GPIOC,  &c7); 
	GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_RESET);
	
	GPIO_InitTypeDef c8;
	c8.GPIO_Mode = GPIO_Mode_OUT;
	c8.GPIO_OType = GPIO_OType_PP;
	c8.GPIO_Pin = GPIO_Pin_8;
	c8.GPIO_PuPd = GPIO_PuPd_NOPULL;
	c8.GPIO_Speed = GPIO_Speed_50MHz;	
	GPIO_Init  (GPIOC,  &c8); 
	GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_RESET);
	
	GPIO_InitTypeDef c9;
	c9.GPIO_Mode = GPIO_Mode_OUT;
	c9.GPIO_OType = GPIO_OType_PP;
	c9.GPIO_Pin = GPIO_Pin_9;
	c9.GPIO_PuPd = GPIO_PuPd_NOPULL;
	c9.GPIO_Speed = GPIO_Speed_50MHz;	
	GPIO_Init  (GPIOC,  &c9); 
	GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_RESET);
	
	
	//初始化GPIOF led0
	GPIO_InitTypeDef f;
	f.GPIO_Mode = GPIO_Mode_OUT;
	f.GPIO_OType = GPIO_OType_PP;
	f.GPIO_Pin = GPIO_Pin_9;
	f.GPIO_PuPd = GPIO_PuPd_NOPULL;
	f.GPIO_Speed = GPIO_Speed_50MHz;	
	GPIO_Init  (GPIOF,  &f); 
	GPIO_WriteBit(GPIOF,GPIO_Pin_9,Bit_RESET);	   
	
	while(1)
	{	
		if(GPIO_ReadInputDataBit  ( GPIOE,GPIO_Pin_2) == Bit_RESET)
		{
			GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_SET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_RESET);
		}
		else
		{
			GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_RESET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_RESET);
		}
		
		
				if(GPIO_ReadInputDataBit  ( GPIOA,GPIO_Pin_0) == Bit_RESET)
		{
			GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_SET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_RESET);
		}
		else
		{
			GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_RESET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_RESET);
		}
		
				if(GPIO_ReadInputDataBit  ( GPIOE,GPIO_Pin_3) == Bit_RESET)
		{
			GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_SET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_RESET);
			GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_SET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_RESET);
			
		}
		else
		{
			GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_RESET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_RESET);
			GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_RESET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_RESET);
		}
		
				if(GPIO_ReadInputDataBit  ( GPIOE,GPIO_Pin_4) == Bit_RESET)
		{
			GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_RESET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_SET);
			GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_RESET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_SET);
		}
		else
		{
			GPIO_WriteBit(GPIOC,GPIO_Pin_6,Bit_RESET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_7,Bit_RESET);
			GPIO_WriteBit(GPIOC,GPIO_Pin_8,Bit_RESET);	
			GPIO_WriteBit(GPIOC,GPIO_Pin_9,Bit_RESET);
		}
	}	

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
