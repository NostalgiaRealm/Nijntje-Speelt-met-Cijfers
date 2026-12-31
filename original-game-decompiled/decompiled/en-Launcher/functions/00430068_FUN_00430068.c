
/* ==== FUN_00430068 @ 00430068 ==== 
 * signature: undefined __register FUN_00430068(int * param_1, LPRECT param_2, uint param_3)
 * body: 00430068-004301bd
 */

void FUN_00430068(int *param_1,LPRECT param_2,uint param_3)

{
  char cVar1;
  uint format;
  int iVar2;
  LPCSTR pCVar3;
  HDC pHVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 *in_FS_OFFSET;
  LPRECT lprc;
  uint format_00;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  char *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (char *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  (**(code **)(*param_1 + 0x90))(param_1,&local_8);
  uVar5 = extraout_ECX;
  if (((param_3 & 0x400) != 0) &&
     ((local_8 == (char *)0x0 ||
      ((((char)param_1[0x5c] != '\0' && (*local_8 == '&')) && (local_8[1] == '\0')))))) {
    FUN_00404490((int *)&local_8,(undefined4 *)&DAT_004301d4);
    uVar5 = extraout_ECX_00;
  }
  if ((char)param_1[0x5c] == '\0') {
    param_3 = param_3 | 0x800;
  }
  format = FUN_00438f04(param_1,param_3,uVar5);
  FUN_00421844(param_1[0x58]);
  cVar1 = (**(code **)(*param_1 + 0x50))();
  if (cVar1 == '\0') {
    OffsetRect(param_2,1,1);
    FUN_00420990(*(int **)(param_1[0x58] + 0xc),-0xffffec,extraout_ECX_01);
    lprc = param_2;
    format_00 = format;
    iVar2 = FUN_00404488((int)local_8);
    pCVar3 = FUN_00404688(local_8);
    pHVar4 = (HDC)FUN_00421924((int *)param_1[0x58]);
    DrawTextA(pHVar4,pCVar3,iVar2,lprc,format_00);
    OffsetRect(param_2,-1,-1);
    FUN_00420990(*(int **)(param_1[0x58] + 0xc),-0xfffff0,extraout_ECX_02);
    iVar2 = FUN_00404488((int)local_8);
    pCVar3 = FUN_00404688(local_8);
    pHVar4 = (HDC)FUN_00421924((int *)param_1[0x58]);
    DrawTextA(pHVar4,pCVar3,iVar2,param_2,format);
  }
  else {
    iVar2 = FUN_00404488((int)local_8);
    pCVar3 = FUN_00404688(local_8);
    pHVar4 = (HDC)FUN_00421924((int *)param_1[0x58]);
    DrawTextA(pHVar4,pCVar3,iVar2,param_2,format);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004301c5;
  pcStack_1c = (code *)0x4301bd;
  FUN_004041c8((int *)&local_8);
  return;
}


