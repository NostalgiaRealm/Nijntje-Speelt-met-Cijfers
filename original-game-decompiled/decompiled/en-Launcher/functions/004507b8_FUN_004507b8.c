
/* ==== FUN_004507b8 @ 004507b8 ==== 
 * signature: undefined __register FUN_004507b8(int param_1, int param_2)
 * body: 004507b8-004507e9
 */

void FUN_004507b8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_004507a4(param_1);
  if (((param_2 != iVar1) && ((param_2 == 0 || (0x23 < param_2)))) &&
     (((*(byte *)(param_1 + 0x1c) & 1) == 0 || (*(int *)(param_1 + 0x25c) != 0)))) {
    *(int *)(param_1 + 0x25c) = param_2;
  }
  return;
}


