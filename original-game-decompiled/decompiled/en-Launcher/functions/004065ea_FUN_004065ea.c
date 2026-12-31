
/* ==== FUN_004065ea @ 004065ea ==== 
 * signature: undefined __register FUN_004065ea(void)
 * body: 004065ea-004065eb
 */

void FUN_004065ea(void)

{
  FILETIME *in_stack_00000004;
  LPWORD in_stack_00000008;
  LPWORD in_stack_0000000c;
  
                    /* WARNING: Could not recover jumptable at 0x004065ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FileTimeToDosDateTime(in_stack_00000004,in_stack_00000008,in_stack_0000000c);
  return;
}


