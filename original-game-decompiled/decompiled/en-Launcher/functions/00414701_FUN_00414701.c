
/* ==== FUN_00414701 @ 00414701 ==== 
 * signature: uint __register FUN_00414701(char * param_1, byte * param_2)
 * body: 00414701-00414703
 */

uint FUN_00414701(char *param_1,byte *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (*param_1 == '\x01') {
    uVar1 = FUN_004086e4(param_2);
    return uVar1;
  }
  iVar2 = FUN_004146ac((int)param_1);
  if (*(int *)(iVar2 + 1) < 0) {
    uVar3 = FUN_00408374((char *)param_2,PTR_s_False_004823a8);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_00408374((char *)param_2,PTR_DAT_004823ac);
      if ((char)uVar3 == '\0') {
        uVar1 = FUN_004086e4(param_2);
      }
      else {
        uVar1 = 0xffffffff;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = FUN_004146b8((int)param_1,(int)param_2);
  }
  return uVar1;
}


