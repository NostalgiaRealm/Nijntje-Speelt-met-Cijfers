
/* ==== FUN_00425e49 @ 00425e49 ==== 
 * signature: int __register FUN_00425e49(int param_1)
 * body: 00425e49-00425e4b
 */

int FUN_00425e49(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(*(int *)(param_1 + 0x28) + 0x20);
  uVar2 = (int)uVar1 >> 0x1f;
  return (uVar1 ^ uVar2) - uVar2;
}


