
/* ==== FUN_00414344 @ 00414344 ==== 
 * signature: undefined __register FUN_00414344(char * param_1, int * param_2)
 * body: 00414344-004143fc
 */

void FUN_00414344(char *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_138;
  undefined4 uStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  byte local_114 [256];
  char *local_14;
  undefined1 local_d;
  int *local_c;
  char *local_8;
  
  puStack_124 = &stack0xfffffffc;
  local_14 = (char *)0x0;
  pcStack_128 = thunk_FUN_00403bcc;
  uStack_12c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_12c;
  local_d = 0;
  local_c = param_2;
  local_8 = param_1;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_00484828);
  uStackY_138 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_138;
  iVar2 = FUN_004053a0(DAT_00484824);
  if (-1 < iVar2) {
    iVar2 = iVar2 + 1;
    iVar4 = 0;
    do {
      piVar1 = *(int **)(DAT_00484824 + iVar4 * 4);
      if ((piVar1 != (int *)0x0) && (piVar1 != DAT_00482328)) {
        FUN_004033c8(*piVar1,local_114);
        FUN_0040442c((int *)&local_14,local_114);
        uVar3 = FUN_00408374(local_14,local_8);
        if ((char)uVar3 != '\0') {
          *local_c = (int)piVar1;
          local_d = 1;
          break;
        }
      }
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  *in_FS_OFFSET = uStackY_138;
  uStackY_138 = 0x4143fc;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_00484828);
  return;
}


