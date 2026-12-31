
/* ==== FUN_00403bca @ 00403bca ==== 
 * signature: undefined4 __register FUN_00403bca(void)
 * body: 00403bca-00403bcb
 */

undefined4 FUN_00403bca(void)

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


