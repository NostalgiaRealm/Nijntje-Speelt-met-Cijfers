
/* ==== FUN_00406602 @ 00406602 ==== 
 * signature: undefined __register FUN_00406602(void)
 * body: 00406602-00406603
 */

void FUN_00406602(void)

{
  LPCSTR in_stack_00000004;
  LPWIN32_FIND_DATAA in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x00406604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FindFirstFileA(in_stack_00000004,in_stack_00000008);
  return;
}


