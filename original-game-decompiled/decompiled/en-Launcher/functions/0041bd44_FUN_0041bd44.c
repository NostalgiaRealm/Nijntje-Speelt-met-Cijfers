
/* ==== FUN_0041bd44 @ 0041bd44 ==== 
 * signature: undefined __register FUN_0041bd44(void)
 * body: 0041bd44-0041bd92
 */

void FUN_0041bd44(void)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000004;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  _union_2683 local_14;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_14._12_4_ = 0;
  local_14._8_4_ = 0;
  local_14.decVal.Hi32 = 0;
  local_14._0_4_ = 0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_0041cec8(*(int *)(in_stack_00000004 + -4),(VARIANTARG *)&local_14.n2);
  FUN_00414ce8(*(int **)(in_stack_00000004 + -8),*(int *)(in_stack_00000004 + -0xc),
               (VARIANTARG *)&local_14.n2);
  pcVar1 = pcStack_18;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0041bd9a;
  pcStack_1c = (code *)0x41bd92;
  FUN_0040f868((VARIANTARG *)&local_14.n2,uStack_20,(int *)pcVar1);
  return;
}


