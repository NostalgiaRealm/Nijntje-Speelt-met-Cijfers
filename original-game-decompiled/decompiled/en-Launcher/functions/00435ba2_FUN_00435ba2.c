
/* ==== FUN_00435ba2 @ 00435ba2 ==== 
 * signature: undefined4 __register FUN_00435ba2(int param_1)
 * body: 00435ba2-00435ba3
 */

undefined4 FUN_00435ba2(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_0041de64();
  if ((cVar2 != '\0') &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x120),
     iVar1 == *(int *)(*(int *)(param_1 + 0x10) + 0x40))) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


