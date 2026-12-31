
/* ==== FUN_0042635e @ 0042635e ==== 
 * signature: undefined __register FUN_0042635e(void)
 * body: 0042635e-004263a6
 */

void FUN_0042635e(void)

{
  int iVar1;
  int unaff_EBP;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004848ac);
  uStackY_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_c;
  FUN_00424d48(*(int **)(*(int *)(unaff_EBP + -4) + 0x28));
  iVar1 = *(int *)(unaff_EBP + -8);
  *(int *)(*(int *)(unaff_EBP + -4) + 0x28) = iVar1;
  FUN_00424d44(iVar1);
  *in_FS_OFFSET = uStackY_c;
  uStackY_c = 0x4263a6;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004848ac);
  return;
}


