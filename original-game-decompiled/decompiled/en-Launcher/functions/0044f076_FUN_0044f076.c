
/* ==== FUN_0044f076 @ 0044f076 ==== 
 * signature: undefined __register FUN_0044f076(int * param_1, int * param_2)
 * body: 0044f076-0044f077
 */

void FUN_0044f076(int *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int nNumber;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  
  pcStack_14 = (code *)0x44f08b;
  FUN_00439ca4((int)param_1);
  pcStack_18 = thunk_FUN_00403bcc;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  bVar2 = false;
  *(byte *)(param_1 + 0x8d) = DAT_00484665 ^ 1;
  pcStack_14 = (code *)&stack0xfffffffc;
  FUN_00439400(param_1,param_2);
  if ((param_1[0x97] != 0) && (0 < param_1[0x9c])) {
    if (((*(byte *)(param_1 + 0x26) & 0x10) != 0) &&
       (param_1[0x97] != *(int *)(DAT_00484be4 + 0x40))) {
      iVar3 = param_1[0x97];
      iVar4 = *(int *)(DAT_00484be4 + 0x40);
      piVar1 = (int *)param_1[0x1a];
      nNumber = FUN_00420b70((int)piVar1);
      iVar3 = MulDiv(nNumber,iVar4,iVar3);
      FUN_00420b78(piVar1,iVar3);
    }
    param_1[0x97] = *(int *)(DAT_00484be4 + 0x40);
    iVar3 = FUN_0044f400((int)param_1);
    if (iVar3 != param_1[0x9c]) {
      bVar2 = true;
      FUN_0044e6d8((int)param_1,iVar3,param_1[0x9c]);
      FUN_0043ced0((int)param_1,iVar3,param_1[0x9c]);
      if ((*(byte *)(param_1 + 0x26) & 4) != 0) {
        iVar4 = MulDiv(param_1[0x9a],iVar3,param_1[0x9c]);
        param_1[0x9a] = iVar4;
      }
      if ((*(byte *)(param_1 + 0x26) & 8) != 0) {
        iVar4 = MulDiv(param_1[0x9b],iVar3,param_1[0x9c]);
        param_1[0x9b] = iVar4;
      }
      if ((*(byte *)(param_1 + 0x26) & 0x20) != 0) {
        iVar4 = MulDiv(*(int *)((int)param_1 + 0x1fa),iVar3,param_1[0x9c]);
        *(int *)((int)param_1 + 0x1fa) = iVar4;
        iVar3 = MulDiv(*(int *)((int)param_1 + 0x1fe),iVar3,param_1[0x9c]);
        *(int *)((int)param_1 + 0x1fe) = iVar3;
      }
    }
  }
  if (0 < param_1[0x9a]) {
    FUN_0043665c(param_1,param_1[0x9a]);
  }
  if (0 < param_1[0x9b]) {
    FUN_004366a0(param_1,param_1[0x9b]);
  }
  *(undefined1 *)(param_1 + 0x26) = 0;
  if (!bVar2) {
    FUN_0044e6d8((int)param_1,1,1);
    FUN_0043ced0((int)param_1,1,1);
  }
  FUN_00437dd8((int)param_1,0xb03d,0,0);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0044f2d5;
  pcStack_18 = (code *)0x44f2cd;
  FUN_00439cac((int)param_1);
  return;
}


