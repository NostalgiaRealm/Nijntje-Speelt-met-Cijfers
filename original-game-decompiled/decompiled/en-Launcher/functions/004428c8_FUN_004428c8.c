
/* ==== FUN_004428c8 @ 004428c8 ==== 
 * signature: int __register FUN_004428c8(int param_1)
 * body: 004428c8-004428d7
 */

int FUN_004428c8(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    return *(int *)(param_1 + 0x5c);
  }
  iVar1 = FUN_0041d9a4();
  return iVar1;
}


