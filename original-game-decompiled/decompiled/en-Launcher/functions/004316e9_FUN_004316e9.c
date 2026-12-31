
/* ==== FUN_004316e9 @ 004316e9 ==== 
 * signature: int __register FUN_004316e9(void)
 * body: 004316e9-004316eb
 */

int FUN_004316e9(void)

{
  int iVar1;
  HWND in_stack_00000004;
  int in_stack_00000008;
  CHAR aCStack_104 [256];
  
  GetClassNameA(in_stack_00000004,aCStack_104,0x100);
  iVar1 = FUN_004090fc(aCStack_104,"MS_WINHELP");
  if (iVar1 == 0) {
    *(HWND *)(in_stack_00000008 + 4) = in_stack_00000004;
    *(undefined1 *)(in_stack_00000008 + 0xc) = 1;
  }
  return -(uint)(*(char *)(in_stack_00000008 + 0xc) != '\x01');
}


