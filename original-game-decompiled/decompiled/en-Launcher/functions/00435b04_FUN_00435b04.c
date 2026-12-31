
/* ==== FUN_00435b04 @ 00435b04 ==== 
 * signature: undefined4 __register FUN_00435b04(int param_1)
 * body: 00435b04-00435b36
 */

undefined4 FUN_00435b04(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00442e04(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x50))();
    iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    if (cVar1 == *(char *)(iVar2 + 0x6a)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


