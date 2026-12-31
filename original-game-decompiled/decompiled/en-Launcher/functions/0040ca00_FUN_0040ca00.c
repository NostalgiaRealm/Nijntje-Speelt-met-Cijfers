
/* ==== FUN_0040ca00 @ 0040ca00 ==== 
 * signature: undefined __register FUN_0040ca00(char * param_1, char * param_2, undefined4 param_3)
 * body: 0040ca00-0040ca0b
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_0040ca00(char *param_1,char *param_2,undefined4 param_3)

{
  UINT *in_stack_00000000;
  
  *param_1 = *param_1 + (char)param_1;
  *param_2 = *param_2 + (char)((uint)param_3 >> 8);
  in_stack_00000000[-1] = 0x40ca0b;
  MessageBeep(*in_stack_00000000);
  return;
}


