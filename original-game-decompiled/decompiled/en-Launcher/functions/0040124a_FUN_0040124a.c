
/* ==== FUN_0040124a @ 0040124a ==== 
 * signature: undefined __register FUN_0040124a(void)
 * body: 0040124a-0040124b
 */

void FUN_0040124a(void)

{
  LPCSTR in_stack_00000004;
  LPWIN32_FIND_DATAA in_stack_00000008;
  
                    /* WARNING: Could not recover jumptable at 0x0040124c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  FindFirstFileA(in_stack_00000004,in_stack_00000008);
  return;
}


