
/* ==== FUN_0040c6a6 @ 0040c6a6 ==== 
 * signature: undefined __register FUN_0040c6a6(int * param_1)
 * body: 0040c6a6-0040c6a7
 */

void FUN_0040c6a6(int *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffd4;
  code *pcStack_24;
  code *pcStack_20;
  undefined1 *puStack_1c;
  byte *pbStack_14;
  int iStack_10;
  undefined1 uStack_c;
  int *piStack_8;
  
  puStack_1c = &stack0xfffffffc;
  pbStack_14 = (byte *)0x0;
  pcStack_20 = thunk_FUN_00403bcc;
  pcStack_24 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_24;
  piStack_8 = param_1;
  uVar1 = FUN_0040c444(param_1);
  uVar1 = uVar1 & 0xff;
  if (7 < uVar1 - 3) {
    if (uVar1 == 0xb) {
      in_stack_ffffffd4 = 0x40c701;
      piVar2 = (int *)FUN_0040c4dc();
      goto LAB_0040c736;
    }
    if (9 < uVar1 - 0xc) {
      iStack_10 = *piStack_8;
      uStack_c = 0;
      piVar2 = &iStack_10;
      in_stack_ffffffd4 = 0;
      FUN_004060dc((undefined4 *)PTR_PTR_004837d0,(int *)&pbStack_14);
      piVar2 = (int *)FUN_0040c0bc((int)&DAT_00407814,'\x01',pbStack_14,in_stack_ffffffd4,piVar2);
      goto LAB_0040c736;
    }
  }
  piVar2 = FUN_0040c080(*(int **)(&DAT_00482240 + uVar1 * 8),'\x01',
                        *(undefined4 **)(&DAT_00482244 + uVar1 * 8));
LAB_0040c736:
  uVar3 = FUN_00403604(piVar2,(int)&DAT_004077bc);
  if ((char)uVar3 != '\0') {
    piVar2[3] = (int)piStack_8;
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0040c76a;
  FUN_004041c8((int *)&pbStack_14);
  return;
}


