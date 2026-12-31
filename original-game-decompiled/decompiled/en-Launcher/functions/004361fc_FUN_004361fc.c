
/* ==== FUN_004361fc @ 004361fc ==== 
 * signature: undefined __register FUN_004361fc(int * param_1, int param_2, int param_3, int param_4, int param_5)
 * body: 004361fc-00436291
 */

void FUN_004361fc(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  char cVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  
  cVar1 = FUN_00438368(param_1,&param_5,&param_4);
  if ((cVar1 != '\0') &&
     ((((param_2 != param_1[0x10] || (param_3 != param_1[0x11])) || (param_5 != param_1[0x12])) ||
      (param_4 != param_1[0x13])))) {
    FUN_00437078((int)param_1,*(char *)((int)param_1 + 0x57),'\0');
    param_1[0x10] = param_2;
    param_1[0x11] = param_3;
    param_1[0x12] = param_5;
    param_1[0x13] = param_4;
    FUN_00436294((int)param_1);
    (**(code **)(*param_1 + 0x7c))();
    FUN_00437dd8((int)param_1,0x47,0,0);
    FUN_00403674(param_1,extraout_EDX,extraout_ECX);
    if ((*(byte *)(param_1 + 7) & 1) == 0) {
      FUN_00403674(param_1,extraout_EDX_00,extraout_ECX_00);
    }
  }
  return;
}


