
/* ==== FUN_00414556 @ 00414556 ==== 
 * signature: undefined __register FUN_00414556(int * param_1, int param_2, int param_3)
 * body: 00414556-00414557
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414556(int *param_1,int param_2,int param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  char cVar3;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined1 auStack_10 [16];
  
  *param_1 = *param_1 + 1;
  *(char *)((int)param_1 + 0x46) = *(char *)((int)param_1 + 0x46) + (char)((uint)param_3 >> 8);
  cVar3 = (char)param_2;
  *(char *)(param_3 + 0x680000ff) = *(char *)(param_3 + 0x680000ff) + cVar3;
  *(char *)(param_2 + 0x680000ff) = *(char *)(param_2 + 0x680000ff) + cVar3;
  *(char *)(unaff_EBX + 0x680000ff) = *(char *)(unaff_EBX + 0x680000ff) + cVar3;
  pcVar1 = (char *)(unaff_EDI * 9 + 0x46680000);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(unaff_EBP + 0x680000ff) = *(char *)(unaff_EBP + 0x680000ff) + cVar3;
  *(char *)(unaff_ESI + 0x68000103) = *(char *)(unaff_ESI + 0x68000103) + cVar3;
  *(char *)(unaff_EDI + 0x680000ff) = *(char *)(unaff_EDI + 0x680000ff) + cVar3;
  cVar3 = (char)unaff_EBX;
  *(char *)((int)param_1 + 0x680000f7) = *(char *)((int)param_1 + 0x680000f7) + cVar3;
  *(char *)(param_3 + 0x680000ff) = *(char *)(param_3 + 0x680000ff) + cVar3;
  *(char *)(param_2 + 0x680000ff) = *(char *)(param_2 + 0x680000ff) + cVar3;
  *(char *)(unaff_EBX + 0x680000ff) = *(char *)(unaff_EBX + 0x680000ff) + cVar3;
  pcVar1 = (char *)(unaff_EDI * 9 + 0x46680000);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(unaff_EBP + 0x680000ff) = *(char *)(unaff_EBP + 0x680000ff) + cVar3;
  *(char *)(unaff_ESI + 0x6800010a) = *(char *)(unaff_ESI + 0x6800010a) + cVar3;
  *(char *)(unaff_EDI + 0x680000ff) = *(char *)(unaff_EDI + 0x680000ff) + cVar3;
  cVar3 = (char)param_1;
  *(char *)((int)param_1 + 0x680000ef) = *(char *)((int)param_1 + 0x680000ef) + cVar3 + -0x10;
  *(char *)(param_3 + 0x680000ff) = *(char *)(param_3 + 0x680000ff) + cVar3 + -0x11;
  *(char *)(param_2 + 0x680000ff) = *(char *)(param_2 + 0x680000ff) + cVar3 + -0x12;
  *(char *)(unaff_EBX + 0x680000ff) = *(char *)(unaff_EBX + 0x680000ff) + cVar3 + -0x13;
  pcVar1 = (char *)(unaff_EDI * 9 + 0x46680000);
  *pcVar1 = *pcVar1 + cVar3 + -0x14;
  *(char *)(unaff_EBP + 0x680000ff) = *(char *)(unaff_EBP + 0x680000ff) + cVar3 + -0x15;
  *(char *)(unaff_ESI + 0x68000111) = *(char *)(unaff_ESI + 0x68000111) + cVar3 + -0x16;
  *(char *)(unaff_EDI + 0x680000ff) = *(char *)(unaff_EDI + 0x680000ff) + cVar3 + -0x17;
  cVar3 = (char)param_3;
  *(char *)((int)param_1 + 0x680000e7) = *(char *)((int)param_1 + 0x680000e7) + cVar3;
  *(char *)(param_3 + 0x680000ff) = *(char *)(param_3 + 0x680000ff) + cVar3;
  *(char *)(param_2 + 0x680000ff) = *(char *)(param_2 + 0x680000ff) + cVar3;
  *(char *)(unaff_EBX + 0x680000ff) = *(char *)(unaff_EBX + 0x680000ff) + cVar3;
  pcVar1 = (char *)(unaff_EDI * 9 + 0x46680000);
  *pcVar1 = *pcVar1 + cVar3;
  *(char *)(unaff_EBP + 0x550000ff) = *(char *)(unaff_EBP + 0x550000ff) + cVar3;
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = auStack_10;
  _DAT_00484840 = _DAT_00484840 + 1;
  *in_FS_OFFSET = uVar2;
  return;
}


