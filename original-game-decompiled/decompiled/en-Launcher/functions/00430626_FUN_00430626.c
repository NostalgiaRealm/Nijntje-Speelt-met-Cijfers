
/* ==== FUN_00430626 @ 00430626 ==== 
 * signature: undefined4 __register FUN_00430626(int param_1)
 * body: 00430626-00430627
 */

undefined4 FUN_00430626(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00442df0(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 200))();
    iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
    if (cVar1 == *(char *)(iVar2 + 0x69)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


