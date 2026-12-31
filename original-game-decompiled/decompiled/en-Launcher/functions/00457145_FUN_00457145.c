
/* ==== FUN_00457145 @ 00457145 ==== 
 * signature: undefined __register FUN_00457145(LPCSTR param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 00457145-00457147
 */

void FUN_00457145(LPCSTR param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  LPCSTR pCVar2;
  LONG LVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined *puStack_c;
  LONG LStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_c = (undefined *)0x0;
  pcStack_1c = thunk_FUN_00403bcc;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  LStack_8 = 0;
  if (param_1 != (LPCSTR)0x0) {
    while (pCVar2 = param_1, *param_1 != '\0') {
      for (; ((cVar1 = *pCVar2, cVar1 != '\0' && (cVar1 != '\n')) && (cVar1 != '\r'));
          pCVar2 = (LPCSTR)FUN_0040ccb4(pCVar2)) {
      }
      FUN_004042b8((int *)&puStack_c,(undefined4 *)param_1,(int)pCVar2 - (int)param_1);
      LVar3 = FUN_00421784(*(int **)(*(int *)(*(int *)(param_4 + -4) + 0x84) + 0x208),puStack_c);
      if (LStack_8 < LVar3) {
        LStack_8 = LVar3;
      }
      param_1 = pCVar2;
      if (*pCVar2 == '\r') {
        param_1 = pCVar2 + 1;
      }
      if (*param_1 == '\n') {
        param_1 = param_1 + 1;
      }
    }
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004571e9;
  pcStack_1c = (code *)0x4571e1;
  FUN_004041c8((int *)&puStack_c);
  return;
}


