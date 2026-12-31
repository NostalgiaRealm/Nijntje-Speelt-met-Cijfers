
/* ==== FUN_00455150 @ 00455150 ==== 
 * signature: undefined4 __register FUN_00455150(void)
 * body: 00455150-004551be
 */

undefined4 FUN_00455150(void)

{
  HWND pHVar1;
  uint uVar2;
  undefined4 uVar3;
  HWND in_stack_00000004;
  undefined4 *in_stack_00000008;
  
  uVar3 = 0xffffffff;
  pHVar1 = GetWindow(in_stack_00000004,4);
  if (pHVar1 == *(HWND *)(DAT_00484be0 + 0x30)) {
    uVar2 = GetWindowLongA(in_stack_00000004,-0x14);
    if (((uVar2 & 8) == 0) ||
       (((*(int **)(DAT_00484be0 + 0x44) != (int *)0x0 && (*(char *)(in_stack_00000008 + 1) == '\0')
         ) && (pHVar1 = (HWND)FUN_0043d40c(*(int **)(DAT_00484be0 + 0x44)),
              in_stack_00000004 == pHVar1)))) {
      *in_stack_00000008 = in_stack_00000004;
      uVar3 = 0;
    }
    else {
      FUN_004178b4(*(int **)(DAT_00484be0 + 0x90),(int)in_stack_00000004);
    }
    return uVar3;
  }
  return 0xffffffff;
}


