
/* ==== FUN_00454c38 @ 00454c38 ==== 
 * signature: int * __register FUN_00454c38(int * param_1, char param_2, int * param_3)
 * body: 00454c38-00454e15
 */

int * FUN_00454c38(int *param_1,char param_2,int *param_3)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  HICON pHVar4;
  char *pcVar5;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffee0;
  undefined4 in_stack_fffffee4;
  byte local_105;
  CHAR aCStack_104 [255];
  char local_5;
  
  local_5 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040379c((int)param_1,param_2,param_3,in_stack_fffffee0,in_stack_fffffee4);
    param_3 = extraout_ECX;
    local_5 = extraout_DL;
  }
  FUN_0041d574(param_1,'\0',param_3);
  puVar1 = PTR_DAT_004839d8;
  if (*(short *)(PTR_DAT_004839d8 + 2) == 0) {
    *(int **)(PTR_DAT_004839d8 + 4) = param_1;
    *(code **)puVar1 = FUN_004563b8;
  }
  puVar1 = PTR_DAT_00483a8c;
  if (*(short *)(PTR_DAT_00483a8c + 2) == 0) {
    *(int **)(PTR_DAT_00483a8c + 4) = param_1;
    *(code **)puVar1 = FUN_004565b0;
  }
  *(undefined1 *)(param_1 + 0xd) = 0;
  iVar2 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
  param_1[0x24] = iVar2;
  iVar2 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_01);
  param_1[0x2a] = iVar2;
  param_1[0x18] = 0;
  param_1[0x21] = 0;
  param_1[0x17] = -0xffffe8;
  param_1[0x1e] = 500;
  *(undefined1 *)(param_1 + 0x1f) = 1;
  param_1[0x20] = 0;
  param_1[0x1d] = 0x9c4;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x9d) = 1;
  *(undefined1 *)(param_1 + 0x2d) = 1;
  piVar3 = FUN_0042734c((int *)&PTR_FUN_0041fb74,'\x01',extraout_ECX_02);
  param_1[0x26] = (int)piVar3;
  pHVar4 = LoadIconA(*(HINSTANCE *)PTR_DAT_004838f4,"MAINICON");
  FUN_0042771c(piVar3,pHVar4);
  iVar2 = param_1[0x26];
  *(int **)(iVar2 + 0x14) = param_1;
  *(code **)(iVar2 + 0x10) = FUN_00456b60;
  GetModuleFileNameA(*(HMODULE *)PTR_DAT_004838f4,(LPSTR)&local_105,0x100);
  OemToCharA((LPCSTR)&local_105,(LPSTR)&local_105);
  pcVar5 = FUN_0040cf48(&local_105,'\\');
  if (pcVar5 != (char *)0x0) {
    FUN_00409038((char *)&local_105,pcVar5 + 1);
  }
  pcVar5 = FUN_0040cf70(&local_105,'.');
  if (pcVar5 != (char *)0x0) {
    *pcVar5 = '\0';
  }
  CharLowerA(aCStack_104);
  FUN_00404438(param_1 + 0x23,(char *)&local_105,0x100);
  if (*PTR_DAT_004837b4 == '\0') {
    FUN_00454f40((int)param_1);
  }
  *(undefined1 *)((int)param_1 + 0x59) = 1;
  *(undefined1 *)((int)param_1 + 0x5a) = 1;
  *(undefined1 *)((int)param_1 + 0x5b) = 1;
  *(undefined1 *)((int)param_1 + 0x9e) = 1;
  param_1[0x28] = 0;
  FUN_00456d3c((int)param_1);
  FUN_00457700(param_1);
  if (local_5 != '\0') {
    FUN_004037f4(param_1);
    *in_FS_OFFSET = in_stack_fffffee0;
  }
  return param_1;
}


