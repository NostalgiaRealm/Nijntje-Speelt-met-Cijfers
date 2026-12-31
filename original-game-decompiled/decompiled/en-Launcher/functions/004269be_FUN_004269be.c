
/* ==== FUN_004269be @ 004269be ==== 
 * signature: undefined __register FUN_004269be(int param_1, HANDLE param_2)
 * body: 004269be-004269bf
 */

void FUN_004269be(int param_1,HANDLE param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 auStack_5c [21];
  HPALETTE pHStack_8;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (param_2 != *(HANDLE *)(iVar1 + 8)) {
    FUN_00426050(param_1);
    FUN_00402e8c(auStack_5c,0x54,0);
    if (param_2 != (HANDLE)0x0) {
      GetObjectA(param_2,0x54,auStack_5c);
    }
    if (*(int *)(iVar1 + 4) == 1) {
      pHStack_8 = *(HPALETTE *)(iVar1 + 0x10);
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else if (*(HPALETTE *)(iVar1 + 0x10) == DAT_00484890) {
      pHStack_8 = DAT_00484890;
    }
    else {
      pHStack_8 = FUN_0042557c(*(HPALETTE *)(iVar1 + 0x10));
    }
    *in_FS_OFFSET = &stack0xffffff8c;
    uVar2 = 0;
    FUN_004262c0(param_1,param_2,pHStack_8,(int *)0x0,0,auStack_5c);
    *in_FS_OFFSET = uVar2;
    FUN_00426a72();
    return;
  }
  return;
}


