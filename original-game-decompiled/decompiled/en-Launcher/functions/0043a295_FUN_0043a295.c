
/* ==== FUN_0043a295 @ 0043a295 ==== 
 * signature: undefined __register FUN_0043a295(int * param_1, int * param_2)
 * body: 0043a295-0043a297
 */

void FUN_0043a295(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  HCURSOR pHVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_120;
  code *pcStack_11c;
  code *pcStack_118;
  byte abStack_108 [256];
  undefined *puStack_8;
  
  pcStack_118 = (code *)&stack0xfffffffc;
  puStack_8 = (undefined *)0x0;
  pcStack_11c = thunk_FUN_00403bcc;
  uStack_120 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_120;
  FUN_00402e8c(param_2,0x8c,0);
  *param_2 = param_1[0x19];
  param_2[1] = 0x44000000;
  FUN_0043a230(param_1,(uint *)(param_2 + 2));
  if ((*(byte *)(param_1 + 0x14) & 1) != 0) {
    param_2[1] = param_2[1] | 0x2000000;
    param_2[2] = param_2[2] | 0x10000;
  }
  if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
    cVar1 = (**(code **)(*param_1 + 0x50))();
    if (cVar1 == '\0') {
      param_2[1] = param_2[1] | 0x8000000;
    }
  }
  if ((char)param_1[0x69] != '\0') {
    param_2[1] = param_2[1] | 0x10000;
  }
  param_2[3] = param_1[0x10];
  param_2[4] = param_1[0x11];
  param_2[5] = param_1[0x12];
  param_2[6] = param_1[0x13];
  if ((int *)param_1[0xc] == (int *)0x0) {
    param_2[7] = param_1[100];
  }
  else {
    iVar2 = FUN_0043d40c((int *)param_1[0xc]);
    param_2[7] = iVar2;
  }
  param_2[9] = 0xb;
  param_2[10] = (int)DefWindowProcA;
  pHVar3 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
  param_2[0xf] = (int)pHVar3;
  param_2[0x10] = 0;
  param_2[0xd] = DAT_00484668;
  FUN_004033c8(*param_1,abStack_108);
  FUN_0040442c((int *)&puStack_8,abStack_108);
  FUN_00409094((char *)(param_2 + 0x13),puStack_8);
  *in_FS_OFFSET = uStack_120;
  pcStack_118 = FUN_0043a3bd;
  pcStack_11c = (code *)0x43a3b5;
  FUN_004041c8((int *)&puStack_8);
  return;
}


