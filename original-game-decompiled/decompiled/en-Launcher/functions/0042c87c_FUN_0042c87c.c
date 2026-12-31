
/* ==== FUN_0042c87c @ 0042c87c ==== 
 * signature: undefined __register FUN_0042c87c(int * param_1)
 * body: 0042c87c-0042c99e
 */

void FUN_0042c87c(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  tagRECT tStack_18;
  
  if ((char)param_1[0x17] != '\0') {
    iVar3 = FUN_00423cb8(param_1[0x5a]);
    if (0 < iVar3) {
      iVar3 = FUN_00423cd0(param_1[0x5a]);
      if (0 < iVar3) {
        uVar4 = FUN_00423cb8(param_1[0x5a]);
        uVar5 = FUN_00423cd0(param_1[0x5a]);
        (**(code **)(*param_1 + 0x84))(param_1,param_1[0x10],param_1[0x11],uVar5,uVar4);
      }
    }
  }
  piVar1 = *(int **)(param_1[0x5a] + 0xc);
  if (piVar1 == (int *)0x0) {
    param_1[0x14] = param_1[0x14] & 0xffffffbf;
  }
  else {
    uVar4 = FUN_00403604(piVar1,(int)&PTR_FUN_0041f880);
    if ((char)uVar4 == '\0') {
      uVar4 = FUN_00403604(piVar1,(int)&PTR_FUN_0041fb74);
      if ((char)uVar4 == '\0') {
        (**(code **)(*piVar1 + 0x3c))(piVar1,*(undefined1 *)((int)param_1 + 0x17b));
      }
    }
    FUN_0042c51c(param_1,&tStack_18);
    cVar2 = (**(code **)(*piVar1 + 0x28))();
    if ((((cVar2 == '\0') && (tStack_18.left < 1)) && (tStack_18.top < 1)) &&
       ((param_1[0x12] <= tStack_18.right && (param_1[0x13] <= tStack_18.bottom)))) {
      param_1[0x14] = param_1[0x14] | 0x40;
    }
    else {
      param_1[0x14] = param_1[0x14] & 0xffffffbf;
    }
    uVar4 = FUN_0042c708(param_1);
    if (((char)uVar4 != '\0') && ((char)param_1[0x5f] != '\0')) {
      (**(code **)(*param_1 + 0x88))();
    }
  }
  if ((char)param_1[0x5f] == '\0') {
    (**(code **)(*param_1 + 0x7c))();
  }
  return;
}


