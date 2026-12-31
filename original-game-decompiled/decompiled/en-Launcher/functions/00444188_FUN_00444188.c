
/* ==== FUN_00444188 @ 00444188 ==== 
 * signature: undefined __register FUN_00444188(int * param_1, int * param_2)
 * body: 00444188-00444244
 */

void FUN_00444188(int *param_1,int *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  HIMAGELIST p_Var3;
  COLORREF CVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  int cx;
  int cy;
  
  if (param_2 == (int *)0x0) {
    FUN_00443abc(param_1);
    return;
  }
  uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_004436e0);
  if ((char)uVar2 == '\0') {
    FUN_00417fb4(param_1,param_2);
  }
  else {
    FUN_00443d10(param_1);
    *(undefined1 *)((int)param_1 + 0x41) = *(undefined1 *)((int)param_2 + 0x41);
    *(undefined1 *)((int)param_1 + 0x43) = *(undefined1 *)((int)param_2 + 0x43);
    FUN_00444370(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),(char)param_2[0x10]),extraout_ECX)
    ;
    *(undefined1 *)((int)param_1 + 0x42) = *(undefined1 *)((int)param_2 + 0x42);
    p_Var3 = (HIMAGELIST)FUN_00443a58(param_2);
    FUN_004439f4((int)param_1,p_Var3);
    bVar1 = FUN_0044391c((int)param_1);
    if (bVar1) {
      cy = param_1[0xc];
      cx = param_1[0xd];
      p_Var3 = (HIMAGELIST)FUN_00443a58(param_1);
      ImageList_SetIconSize(p_Var3,cx,cy);
    }
    else {
      FUN_00443924(param_1);
    }
    p_Var3 = (HIMAGELIST)FUN_00443a58(param_2);
    CVar4 = ImageList_GetBkColor(p_Var3);
    uVar5 = FUN_0044378c(CVar4);
    FUN_00443d1c(param_1,uVar5);
    param_1[0x12] = param_2[0x12];
    FUN_00444168(param_1,param_2);
  }
  return;
}


