
/* ==== FUN_00430628 @ 00430628 ==== 
 * signature: undefined4 __register FUN_00430628(int param_1)
 * body: 00430628-0043065d
 */

undefined4 FUN_00430628(int param_1)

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


