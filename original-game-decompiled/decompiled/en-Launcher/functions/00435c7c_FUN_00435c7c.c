
/* ==== FUN_00435c7c @ 00435c7c ==== 
 * signature: undefined4 __register FUN_00435c7c(int param_1)
 * body: 00435c7c-00435cdf
 */

undefined4 FUN_00435c7c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
  iVar1 = *(int *)(param_1 + 0x18);
  uVar4 = *(int *)(iVar2 + 0x74) == *(int *)(iVar1 + 0x158);
  if ((bool)uVar4) {
    FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    FUN_004045d4(*(uint **)(iVar1 + 0x154),*(uint **)(iVar2 + 0x78));
    if ((bool)uVar4) {
      uVar3 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
      if (*(char *)(iVar2 + 0x70) == *(char *)(iVar1 + 0x150)) {
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return 0;
}


