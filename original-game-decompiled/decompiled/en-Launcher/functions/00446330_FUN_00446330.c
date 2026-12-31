
/* ==== FUN_00446330 @ 00446330 ==== 
 * signature: undefined4 __register FUN_00446330(int param_1)
 * body: 00446330-0044636a
 */

undefined4 FUN_00446330(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)(*(int *)(param_1 + 0x18) + 0x3d) != '\0') {
    cVar1 = FUN_00442e18(param_1);
    if (cVar1 != '\0') {
      iVar2 = FUN_00403628(*(int **)(param_1 + 0x10),(int)&PTR_FUN_004426ec);
      if (*(uint *)(iVar2 + 0x6c) == (uint)*(byte *)(*(int *)(param_1 + 0x18) + 0x3f)) {
        return CONCAT31((int3)(*(uint *)(iVar2 + 0x6c) >> 8),1);
      }
    }
  }
  return 0;
}


