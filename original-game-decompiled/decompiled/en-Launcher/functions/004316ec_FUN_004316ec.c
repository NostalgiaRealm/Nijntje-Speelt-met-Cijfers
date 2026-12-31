
/* ==== FUN_004316ec @ 004316ec ==== 
 * signature: int __register FUN_004316ec(void)
 * body: 004316ec-0043173a
 */

int FUN_004316ec(void)

{
  int iVar1;
  HWND in_stack_00000004;
  int in_stack_00000008;
  CHAR local_104 [256];
  
  GetClassNameA(in_stack_00000004,local_104,0x100);
  iVar1 = FUN_004090fc(local_104,"MS_WINHELP");
  if (iVar1 == 0) {
    *(HWND *)(in_stack_00000008 + 4) = in_stack_00000004;
    *(undefined1 *)(in_stack_00000008 + 0xc) = 1;
  }
  return -(uint)(*(char *)(in_stack_00000008 + 0xc) != '\x01');
}


