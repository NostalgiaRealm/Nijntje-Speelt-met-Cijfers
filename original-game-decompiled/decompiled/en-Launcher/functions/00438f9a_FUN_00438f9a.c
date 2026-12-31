
/* ==== FUN_00438f9a @ 00438f9a ==== 
 * signature: undefined __register FUN_00438f9a(int * param_1, int param_2)
 * body: 00438f9a-00438f9b
 */

void FUN_00438f9a(int *param_1,int param_2)

{
  POINT pt;
  undefined4 uVar1;
  BOOL BVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  LONG LVar4;
  LONG LVar5;
  LONG local_3c;
  LONG local_38;
  LONG local_34;
  LONG local_30;
  byte local_2c [4];
  RECT local_28;
  int aiStack_18 [2];
  
  if (*(int *)(param_2 + 0xc) == 0) {
    if ((*(byte *)(param_1 + 7) & 0x10) == 0) {
      FUN_00406fe8(*(undefined4 *)(param_2 + 8),&local_3c);
      uVar1 = FUN_0041662c(&local_3c);
      if ((char)uVar1 == '\0') {
        FUN_00436784(param_1,&local_3c,&local_34);
        LVar4 = local_34;
        LVar5 = local_30;
        (**(code **)(*param_1 + 0x44))(param_1,&local_28);
        pt.y = LVar5;
        pt.x = LVar4;
        BVar2 = PtInRect(&local_28,pt);
        if (BVar2 == 0) {
          (**(code **)(*param_1 + -0x10))(param_1,param_2);
          return;
        }
      }
      else {
        local_34 = local_3c;
        local_30 = local_38;
      }
      local_2c[0] = 0;
      FUN_00403674(param_1,&local_34,local_2c);
      *(uint *)(param_2 + 0xc) = (uint)local_2c[0];
      if (local_2c[0] == 0) {
        piVar3 = (int *)FUN_00403674(param_1,extraout_EDX,extraout_ECX);
        if ((piVar3 != (int *)0x0) && (*(char *)((int)piVar3 + 0x61) != '\0')) {
          FUN_004367b0(param_1,0);
          piVar3[0x19] = (int)param_1;
          uVar1 = FUN_0041662c(&local_3c);
          if ((char)uVar1 != '\0') {
            FUN_004165b4(0,0,aiStack_18);
            FUN_00436758(param_1,aiStack_18,&local_3c);
          }
          (**(code **)(*piVar3 + 0x40))(piVar3,local_3c,local_38);
          *(undefined4 *)(param_2 + 0xc) = 1;
        }
        if (*(int *)(param_2 + 0xc) == 0) {
          (**(code **)(*param_1 + -0x10))(param_1,param_2);
        }
      }
    }
    else {
      (**(code **)(*param_1 + -0x10))(param_1,param_2);
    }
  }
  return;
}


