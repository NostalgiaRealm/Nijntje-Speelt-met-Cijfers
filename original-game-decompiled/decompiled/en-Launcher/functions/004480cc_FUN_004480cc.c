
/* ==== FUN_004480cc @ 004480cc ==== 
 * signature: undefined __register FUN_004480cc(int * param_1, undefined4 param_2, undefined4 * param_3, undefined4 param_4, ushort param_5)
 * body: 004480cc-004481fd
 */

void FUN_004480cc(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 ushort param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  local_24 = *param_3;
  uStack_20 = param_3[1];
  uStack_1c = param_3[2];
  uStack_18 = param_3[3];
  iVar1 = thunk_FUN_00448be8((int)param_1);
  iVar2 = FUN_00448200((int)param_1);
  if (((iVar1 == 0) || ((*(char *)(iVar1 + 0x40) == '\0' && (iVar2 == 0)))) ||
     ((*(short *)((int)param_1 + 0x9a) == 0 && (*(short *)((int)param_1 + 0x92) == 0)))) {
    if ((iVar1 == 0) || (uVar3 = FUN_0044a220(iVar1), (char)uVar3 != '\0')) {
      FUN_004477a4();
    }
    else {
      FUN_00446e9c();
    }
  }
  else {
    (**(code **)(*param_1 + 0x34))(param_1,param_2,&local_24,(param_5 & 1) != 0);
    if (*(short *)((int)param_1 + 0x9a) != 0) {
      (*(code *)param_1[0x26])
                (param_1[0x27],param_1,param_2,CONCAT22((short)((uint)&local_24 >> 0x10),param_5),
                 &local_24);
    }
  }
  return;
}


