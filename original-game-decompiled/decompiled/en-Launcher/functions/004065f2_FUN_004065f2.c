
/* ==== FUN_004065f2 @ 004065f2 ==== 
 * signature: undefined __register FUN_004065f2(void)
 * body: 004065f2-004065f3
 */

void FUN_004065f2(void)

{
  FILETIME *in_stack_00000004;
  LPFILETIME in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x004065f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FileTimeToLocalFileTime(in_stack_00000004,in_stack_00000008);
  return;
}


