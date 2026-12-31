
/* ==== FUN_004317a0 @ 004317a0 ==== 
 * signature: undefined __register FUN_004317a0(int param_1)
 * body: 004317a0-004317b8
 */

void FUN_004317a0(int param_1)

{
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  EnumWindows(FUN_004316ec,param_1);
  return;
}


