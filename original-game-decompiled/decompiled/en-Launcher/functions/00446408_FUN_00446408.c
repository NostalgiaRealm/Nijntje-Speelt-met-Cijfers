
/* ==== FUN_00446408 @ 00446408 ==== 
 * signature: undefined4 __register FUN_00446408(int param_1)
 * body: 00446408-0044642e
 */

undefined4 FUN_00446408(int param_1)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_0041de64();
  if ((cVar2 != '\0') &&
     (iVar1 = *(int *)(*(int *)(param_1 + 0x18) + 0x88),
     iVar1 == *(int *)(*(int *)(param_1 + 0x10) + 0x40))) {
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return 0;
}


