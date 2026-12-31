
/* ==== FUN_00452b76 @ 00452b76 ==== 
 * signature: undefined __register FUN_00452b76(int * param_1, undefined4 param_2, int param_3)
 * body: 00452b76-00452b77
 */

void FUN_00452b76(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  int iStack_c;
  
  if ((*(byte *)(param_1 + 0xbd) & 8) == 0) {
    iStack_c = param_3;
    cVar1 = (**(code **)(*param_1 + 0xe4))();
    if (cVar1 != '\0') {
      if (*(char *)((int)param_1 + 0x22f) == '\x01') {
        if ((*(byte *)(param_1 + 0x8a) & 2) == 0) {
          iStack_c = (uint)iStack_c._1_3_ << 8;
        }
        else {
          iStack_c = CONCAT31(iStack_c._1_3_,3);
        }
      }
      else {
        iStack_c = CONCAT31(iStack_c._1_3_,1);
      }
      FUN_00403674(param_1,&iStack_c,extraout_ECX);
      if ((char)iStack_c != '\0') {
        if (param_1 == *(int **)(DAT_00484be0 + 0x44)) {
          FUN_004563a4();
        }
        else if ((char)iStack_c == '\x01') {
          FUN_00452d18(param_1,extraout_EDX,extraout_ECX_00);
        }
        else if ((char)iStack_c == '\x03') {
          FUN_00450904(param_1,1);
        }
        else {
          FUN_00452db4(param_1);
        }
      }
    }
  }
  else {
    param_1[0x93] = 2;
  }
  return;
}


