
/* ==== FUN_00403bcc @ 00403bcc ==== 
 * signature: undefined4 __register FUN_00403bcc(void)
 * body: 00403bcc-00403c01
 */

undefined4 FUN_00403bcc(void)

{
  int iVar1;
  code *extraout_ECX;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  
  if ((in_stack_00000004[1] & 6) != 0) {
    iVar1 = *(int *)(in_stack_00000008 + 4);
    *(undefined4 *)(in_stack_00000008 + 4) = 0x403bfc;
    FUN_004038b4(in_stack_00000004,in_stack_00000008,(char *)(iVar1 + 5));
    (*extraout_ECX)();
  }
  return 1;
}


