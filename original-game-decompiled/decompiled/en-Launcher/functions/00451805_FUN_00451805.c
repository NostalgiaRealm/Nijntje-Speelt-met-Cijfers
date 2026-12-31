
/* ==== FUN_00451805 @ 00451805 ==== 
 * signature: undefined __register FUN_00451805(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00451805-00451807
 */

void FUN_00451805(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  iVar1 = FUN_00427488(*(int *)(param_1 + 0x240),param_2,param_3);
  if (iVar1 == 0) {
    FUN_00455bc4(DAT_00484be0,extraout_EDX,extraout_ECX);
  }
  return;
}


