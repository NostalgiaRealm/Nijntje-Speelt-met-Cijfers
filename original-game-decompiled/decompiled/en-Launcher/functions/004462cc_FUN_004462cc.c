
/* ==== FUN_004462cc @ 004462cc ==== 
 * signature: undefined4 __register FUN_004462cc(int param_1)
 * body: 004462cc-004462fa
 */

undefined4 FUN_004462cc(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00442e2c(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    if (*(int *)(iVar2 + 0x74) == *(int *)(*(int *)(param_1 + 0x18) + 0x54)) {
      return CONCAT31((int3)((uint)*(int *)(iVar2 + 0x74) >> 8),1);
    }
  }
  return 0;
}


