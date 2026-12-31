
/* ==== FUN_00440194 @ 00440194 ==== 
 * signature: int __register FUN_00440194(int param_1, int * param_2, undefined4 * param_3)
 * body: 00440194-00440218
 */

int FUN_00440194(int param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int local_14;
  
  puVar3 = &stack0xfffffffc;
  puVar4 = &stack0xfffffffc;
  local_14 = 0;
  *param_3 = 0;
  piVar1 = FUN_00440100(param_2,0,param_3,(int)&stack0xfffffffc);
  if ((piVar1 == (int *)0x0) || (*(int *)(param_1 + 0x14) != piVar1[0x28])) {
    iVar2 = FUN_0043f754(*(int *)(param_1 + 100));
    if ((iVar2 != 0) && (piVar1 == (int *)0x0)) {
      iVar2 = FUN_0043f754(*(int *)(param_1 + 100));
      FUN_0043fed4(iVar2,extraout_EDX,extraout_ECX,(int)puVar4);
    }
  }
  else {
    local_14 = FUN_0043f9a0(param_1,(int)piVar1,(int)puVar3);
    if (local_14 != 0) {
      *param_3 = 1;
    }
  }
  return local_14;
}


