
/* ==== FUN_0043a5d4 @ 0043a5d4 ==== 
 * signature: undefined __register FUN_0043a5d4(int param_1, int param_2, uint param_3)
 * body: 0043a5d4-0043a60b
 */

void FUN_0043a5d4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  
  FUN_0041b970(param_2,param_2,param_3);
  iVar1 = FUN_0041b8c0(param_2,extraout_EDX,extraout_ECX);
  *(int *)(param_1 + 0x1fa) = iVar1;
  iVar1 = FUN_0041b8c0(param_2,extraout_EDX_00,extraout_ECX_00);
  *(int *)(param_1 + 0x1fe) = iVar1;
  *(byte *)(param_1 + 0x98) = *(byte *)(param_1 + 0x98) | 0x20;
  FUN_0041b978(param_2,extraout_EDX_01,extraout_ECX_01);
  return;
}


