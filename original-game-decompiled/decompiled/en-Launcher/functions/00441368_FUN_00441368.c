
/* ==== FUN_00441368 @ 00441368 ==== 
 * signature: int __register FUN_00441368(int param_1, int param_2)
 * body: 00441368-004413b7
 */

int FUN_00441368(int param_1,int param_2)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar3;
  int local_c;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    local_c = FUN_0043f654(param_2);
    iVar1 = FUN_0043f1d8(param_2);
    local_c = local_c + iVar1;
    uVar2 = extraout_ECX_00;
    uVar3 = extraout_EDX_00;
  }
  else {
    local_c = FUN_0043f654(*(int *)(param_2 + 0xc));
    uVar2 = extraout_ECX;
    uVar3 = extraout_EDX;
  }
  FUN_004412d8(*(int *)(*(int *)(param_1 + 100) + 8),uVar3,uVar2,(int)&stack0xfffffffc);
  return local_c;
}


