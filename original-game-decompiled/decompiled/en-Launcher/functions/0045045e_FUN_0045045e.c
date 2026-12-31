
/* ==== FUN_0045045e @ 0045045e ==== 
 * signature: undefined4 __register FUN_0045045e(int param_1)
 * body: 0045045e-00450484
 */

undefined4 FUN_0045045e(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  uVar1 = FUN_00450458(param_1);
  if ((char)uVar1 != '\0') {
    iVar2 = FUN_00427488(*(int *)(param_1 + 0x240),extraout_EDX,extraout_ECX);
    if (iVar2 != 0) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


