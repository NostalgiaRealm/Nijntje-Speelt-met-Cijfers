
/* ==== FUN_0044ef6c @ 0044ef6c ==== 
 * signature: undefined __register FUN_0044ef6c(int * param_1, int * param_2, undefined4 param_3)
 * body: 0044ef6c-0044f075
 */

void FUN_0044ef6c(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 extraout_ECX;
  
  cVar5 = (char)param_3;
  FUN_00436110(param_1,(int)param_2,cVar5);
  if (cVar5 == '\0') {
    uVar2 = FUN_00403604(param_2,(int)FUN_004424f4);
    if ((char)uVar2 == '\0') {
      if (((((*(byte *)(param_1 + 7) & 1) == 0) && (param_1[0x92] == 0)) &&
          (param_1 == (int *)param_2[1])) &&
         (uVar2 = FUN_00403604(param_2,(int)&PTR_FUN_004455ec), (char)uVar2 != '\0')) {
        FUN_004505d0(param_1,param_2);
      }
    }
    else {
      if (param_1[0xbc] == 0) {
        iVar3 = FUN_00403448((int *)&PTR_FUN_0041566c,'\x01',extraout_ECX_00);
        param_1[0xbc] = iVar3;
      }
      FUN_004178b4((int *)param_1[0xbc],(int)param_2);
    }
  }
  else if (cVar5 == '\x01') {
    piVar1 = (int *)param_1[0xbc];
    uVar2 = extraout_ECX;
    if ((piVar1 == (int *)0x0) ||
       (uVar4 = FUN_00403604(param_2,(int)FUN_004424f4), uVar2 = extraout_ECX_01,
       (char)uVar4 == '\0')) {
      if (param_2 == (int *)param_1[0x92]) {
        FUN_004505d0(param_1,(int *)0x0);
        uVar2 = extraout_ECX_02;
      }
      if (param_2 == (int *)param_1[0x96]) {
        FUN_004505a8(param_1,0,uVar2);
        uVar2 = extraout_ECX_03;
      }
      if (param_2 == (int *)param_1[0x98]) {
        FUN_00450584((int)param_1,(int *)0x0,uVar2);
      }
    }
    else {
      FUN_00417b54(piVar1,(int)param_2);
    }
  }
  if (param_1[0x94] != 0) {
    (**(code **)(*(int *)param_1[0x94] + 0x10))((int *)param_1[0x94],param_2,param_3);
  }
  return;
}


