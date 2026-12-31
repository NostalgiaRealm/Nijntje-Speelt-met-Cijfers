
/* ==== FUN_0041c42e @ 0041c42e ==== 
 * signature: undefined __register FUN_0041c42e(void)
 * body: 0041c42e-0041c44a
 */

void FUN_0041c42e(void)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  
  pcStack_8 = thunk_FUN_00403918;
  uStack_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_c;
  FUN_0041a55c();
  *in_FS_OFFSET = uStack_c;
  FUN_0041c478();
  return;
}


