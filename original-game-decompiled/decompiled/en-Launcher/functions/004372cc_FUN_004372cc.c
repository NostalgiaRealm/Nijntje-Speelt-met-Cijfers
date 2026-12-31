
/* ==== FUN_004372cc @ 004372cc ==== 
 * signature: undefined __register FUN_004372cc(int * param_1, char param_2, int param_3)
 * body: 004372cc-0043738d
 */

void FUN_004372cc(int *param_1,char param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  tagPOINT tStack_1c;
  LONG LStack_14;
  LONG LStack_10;
  
  uVar1 = FUN_00403604(param_1,(int)&PTR_FUN_0044bc7c);
  if (((char)uVar1 != '\0') && (*(char *)((int)param_1 + 0x9b) != '\x01')) {
    piVar2 = FUN_0040c13c((int *)&DAT_0041560c,'\x01',(undefined4 *)PTR_PTR_00483aa8);
    FUN_00403c04((int)piVar2);
  }
  FUN_00437e0c(param_1);
  if ((DAT_00484b5c == 0) || (DAT_00484b5c == -1)) {
    DAT_00484b5c = 0;
    if ((*(byte *)(param_1 + 0x15) & 1) != 0) {
      GetCursorPos(&tStack_1c);
      FUN_00436784(param_1,&tStack_1c.x,&LStack_14);
      tStack_1c.x = LStack_14;
      tStack_1c.y = LStack_10;
      uVar1 = FUN_00406ffc((undefined2 *)&tStack_1c);
      FUN_00437dd8((int)param_1,0x202,0,uVar1);
    }
    if (param_3 < 0) {
      param_3 = *(int *)(DAT_00484b40 + 8);
    }
    if (DAT_00484b5c != -1) {
      FUN_00434f90(param_1,param_2,param_3);
    }
  }
  return;
}


