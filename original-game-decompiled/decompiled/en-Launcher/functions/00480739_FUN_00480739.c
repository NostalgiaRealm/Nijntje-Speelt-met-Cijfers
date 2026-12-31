
/* ==== FUN_00480739 @ 00480739 ==== 
 * signature: undefined __register FUN_00480739(undefined4 param_1, undefined4 param_2, undefined4 param_3)
 * body: 00480739-0048079f
 */

void FUN_00480739(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int unaff_EBP;
  
  FUN_00452d18(*(int **)(unaff_EBP + -4),param_2,param_3);
  FUN_0045610c(*(int *)PTR_DAT_00483a70,extraout_EDX,extraout_ECX);
  FUN_004363fc(*(int **)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0xc));
  FUN_00436420(*(int **)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0x10));
  FUN_004363d4(*(int **)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0x14));
  FUN_004363b0(*(int **)(unaff_EBP + -4),*(undefined4 *)(unaff_EBP + -0x18));
  FUN_00436b50(*(int **)(*(int *)(unaff_EBP + -4) + 0x2f8),
               CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  FUN_0046db00(*(int *)(*(int *)(unaff_EBP + -4) + 0x2f8),'\x01');
  return;
}


