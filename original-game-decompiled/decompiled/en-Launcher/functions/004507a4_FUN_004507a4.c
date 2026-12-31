
/* ==== FUN_004507a4 @ 004507a4 ==== 
 * signature: int __register FUN_004507a4(int param_1)
 * body: 004507a4-004507b6
 */

int FUN_004507a4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x25c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(DAT_00484be4 + 0x40);
  }
  return iVar1;
}


