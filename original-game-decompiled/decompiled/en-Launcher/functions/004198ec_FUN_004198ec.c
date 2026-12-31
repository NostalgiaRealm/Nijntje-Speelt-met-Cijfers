
/* ==== FUN_004198ec @ 004198ec ==== 
 * signature: undefined __register FUN_004198ec(int * param_1, int * param_2, undefined4 param_3, uint param_4, int param_5)
 * body: 004198ec-004199c7
 */

void FUN_004198ec(int *param_1,int *param_2,undefined4 param_3,uint param_4,int param_5)

{
  int iVar1;
  int extraout_EDX;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStackY_34;
  uint local_18;
  
  if ((param_5 == 0) && (param_4 == 0)) {
    uStackY_34 = 0x419911;
    FUN_00419670(param_2,param_2,param_3,0,0);
    param_4 = (**(code **)*param_2)();
    param_5 = extraout_EDX;
  }
  if (param_5 == 0) {
    if (param_4 < 0xf001) {
LAB_00419945:
      local_18 = param_4;
      goto LAB_0041994b;
    }
  }
  else if (param_5 < 1) goto LAB_00419945;
  local_18 = 0xf000;
LAB_0041994b:
  iVar1 = FUN_004026dc(local_18);
  uStackY_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_34;
  do {
    if ((param_5 == 0) && (param_4 == 0)) {
      *in_FS_OFFSET = uStackY_34;
      FUN_004026fc(iVar1);
      return;
    }
    uVar2 = local_18;
    if ((int)local_18 >> 0x1f == param_5) {
      if (param_4 <= local_18) {
LAB_0041997d:
        uVar2 = param_4;
      }
    }
    else if (param_5 <= (int)local_18 >> 0x1f) goto LAB_0041997d;
    FUN_0041987c(param_2,iVar1,uVar2);
    FUN_004198b4(param_1,iVar1,uVar2);
    bVar3 = param_4 < uVar2;
    param_4 = param_4 - uVar2;
    param_5 = (param_5 - ((int)uVar2 >> 0x1f)) - (uint)bVar3;
  } while( true );
}


