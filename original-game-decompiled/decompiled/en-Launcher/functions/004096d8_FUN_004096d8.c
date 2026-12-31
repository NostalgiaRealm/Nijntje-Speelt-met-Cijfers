
/* ==== FUN_004096d8 @ 004096d8 ==== 
 * signature: undefined __register FUN_004096d8(int * param_1, byte * param_2, undefined4 param_3, undefined4 param_4)
 * body: 004096d8-00409794
 */

void FUN_004096d8(int *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte local_100c [8];
  int *piStack_1004;
  undefined4 local_c;
  byte *local_8;
  
  piStack_1004 = param_1;
  local_c = param_3;
  local_8 = param_2;
  iVar1 = FUN_00404488((int)param_2);
  if (iVar1 < 0xc00) {
    iVar1 = FUN_00404488((int)local_8);
    uVar2 = FUN_004092cc(local_100c,(byte *)0xfff,local_8,param_4,local_c,iVar1);
    uVar3 = 0x1000;
  }
  else {
    uVar2 = FUN_00404488((int)local_8);
    uVar3 = uVar2;
  }
  if ((int)uVar2 < (int)(uVar3 - 1)) {
    FUN_004042b8(param_1,(undefined4 *)local_100c,uVar2);
  }
  else {
    while ((int)(uVar3 - 1) <= (int)uVar2) {
      uVar3 = uVar3 * 2;
      FUN_004041c8(param_1);
      FUN_00404814(param_1,uVar3);
      iVar1 = FUN_00404488((int)local_8);
      uVar2 = FUN_004092cc((byte *)*param_1,(byte *)(uVar3 - 1),local_8,param_4,local_c,iVar1);
    }
    FUN_00404814(param_1,uVar2);
  }
  return;
}


