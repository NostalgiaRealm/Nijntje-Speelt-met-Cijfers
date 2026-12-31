
/* ==== FUN_004309ac @ 004309ac ==== 
 * signature: undefined __register FUN_004309ac(int * param_1, int * param_2)
 * body: 004309ac-004309dd
 */

void FUN_004309ac(int *param_1,int *param_2)

{
  FUN_00430860(param_1,param_2);
  FUN_0043a1c4(param_1,(int)param_2,"BUTTON");
  param_2[1] = param_2[1] | *(uint *)(&DAT_00482ac8 + (uint)*(byte *)(param_1 + 0x84) * 4);
  return;
}


