
/* ==== FUN_004463d4 @ 004463d4 ==== 
 * signature: undefined4 __register FUN_004463d4(int param_1)
 * body: 004463d4-00446405
 */

undefined4 FUN_004463d4(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00442e90(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    if (*(char *)(iVar2 + 0x86) == *(char *)(*(int *)(param_1 + 0x18) + 0x3e)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


