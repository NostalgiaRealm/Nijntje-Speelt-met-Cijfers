
/* ==== FUN_00456dcd @ 00456dcd ==== 
 * signature: undefined __register FUN_00456dcd(int param_1, int * param_2, int param_3)
 * body: 00456dcd-00456dcf
 */

void FUN_00456dcd(int param_1,int *param_2,int param_3)

{
  POINT pt;
  int *piVar1;
  int iVar2;
  BOOL BVar3;
  undefined4 extraout_EDX;
  UINT UStack_30;
  byte bStack_2c;
  tagPOINT tStack_2b;
  POINT PStack_20;
  int aiStack_18 [2];
  
  FUN_00406fe8(*(undefined4 *)(param_3 + 8),aiStack_18);
  FUN_00436758(param_2,aiStack_18,&PStack_20.x);
  piVar1 = FUN_004354ec(&PStack_20,CONCAT31((int3)((uint)extraout_EDX >> 8),1));
  iVar2 = thunk_FUN_004549c1((int)piVar1);
  if ((iVar2 == 0) || (*(char *)(iVar2 + 0x99) == '\0')) {
    FUN_00456f5c(param_1);
  }
  else {
    if (iVar2 == *(int *)(param_1 + 0x60)) {
      FUN_00406fe8(*(undefined4 *)(param_3 + 8),aiStack_18);
      FUN_00436758(param_2,aiStack_18,&PStack_20.x);
      pt.y = PStack_20.y;
      pt.x = PStack_20.x;
      BVar3 = PtInRect((RECT *)(param_1 + 100),pt);
      if (BVar3 != 0) {
        return;
      }
    }
    bStack_2c = *(byte *)(param_1 + 0x58);
    if (bStack_2c == 0) {
      UStack_30 = *(UINT *)(param_1 + 0x78);
    }
    else {
      UStack_30 = *(UINT *)(param_1 + 0x80);
    }
    FUN_00437dd8(iVar2,0xb041,(uint)bStack_2c,&UStack_30);
    if ((bStack_2c == 0) || (UStack_30 != 0)) {
      FUN_00456f5c(param_1);
      *(byte *)(param_1 + 0x58) = bStack_2c;
      *(int *)(param_1 + 0x60) = iVar2;
      FUN_00456d64(param_1,UStack_30,0);
    }
    else {
      *(byte *)(param_1 + 0x58) = bStack_2c;
      *(int *)(param_1 + 0x60) = iVar2;
      GetCursorPos(&tStack_2b);
      FUN_004571f4(param_1,&tStack_2b.x);
    }
  }
  return;
}


