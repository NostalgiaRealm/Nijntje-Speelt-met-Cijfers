
/* ==== FUN_0040fe48 @ 0040fe48 ==== 
 * signature: undefined __register FUN_0040fe48(VARIANTARG * param_1, VARIANTARG * param_2, int * param_3)
 * body: 0040fe48-0040fe8c;0040fee1-00410070
 */

void FUN_0040fe48(VARIANTARG *param_1,VARIANTARG *param_2,int *param_3)

{
  ushort uVar1;
  undefined2 uVar3;
  uint uVar2;
  int *extraout_ECX;
  int *extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *extraout_ECX_03;
  int *extraout_ECX_04;
  int *extraout_ECX_05;
  int *extraout_ECX_06;
  int *extraout_ECX_07;
  int *extraout_ECX_08;
  int *extraout_ECX_09;
  int *extraout_ECX_10;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  float10 in_ST0;
  
  uVar1 = (param_2->n1).n2.vt;
  uVar3 = (undefined2)((uint)param_1 >> 0x10);
  if (param_3 != (int *)(uint)uVar1) {
    if (uVar1 == 0x400c) {
      FUN_0040fe48(param_1,*(VARIANTARG **)((int)&param_2->n1 + 8),param_3);
    }
    else {
      switch(param_3) {
      case (int *)0x0:
        if (((param_2->n1).n2.vt == 1) && (DAT_00482318 != '\0')) {
          FUN_0040f070(CONCAT22(uVar3,1),0);
        }
        else {
          FUN_0040f854(param_1,param_3,param_3);
        }
        break;
      case (int *)0x1:
        FUN_0040f5bc(param_1,param_3,param_3);
        break;
      case (int *)0x2:
        uVar2 = FUN_004107b4(param_2,param_3);
        FUN_00413a98(param_1,uVar2,extraout_ECX);
        break;
      case (int *)0x3:
        uVar2 = FUN_0041020c(param_2);
        FUN_004139f8(param_1,uVar2,extraout_ECX_00);
        break;
      case (int *)0x4:
        FUN_00411b50(param_2,param_3);
        FUN_00413ae4(param_1,extraout_EDX,extraout_ECX_01,(float)in_ST0);
        break;
      case (int *)0x5:
        FUN_004117d4(param_2);
        FUN_00413b08(param_1,extraout_EDX_00,extraout_ECX_02,SUB84((double)in_ST0,0),
                     (int)((ulonglong)(double)in_ST0 >> 0x20));
        break;
      case (int *)0x6:
        FUN_00412490(param_2,param_3,param_3);
        FUN_00413b34(param_1,extraout_EDX_01,extraout_ECX_03,(int)(longlong)ROUND(in_ST0),
                     (int)((ulonglong)(longlong)ROUND(in_ST0) >> 0x20));
        break;
      case (int *)0x7:
        FUN_00411f28(param_2,param_3,param_3);
        FUN_00413b60(param_1,extraout_EDX_02,extraout_ECX_04,SUB84((double)in_ST0,0),
                     (int)((ulonglong)(double)in_ST0 >> 0x20));
        break;
      case (int *)0x8:
        FUN_0040fc2c(param_1,param_2);
        break;
      case (int *)0x9:
        FUN_0040fcc4(param_1,(short *)param_2,param_3);
        break;
      default:
        if (param_3 == (int *)0x100) {
          FUN_0040fc78(param_1,param_2);
        }
        else if (param_3 == (int *)0x101) {
          FUN_0040f070(CONCAT22(uVar3,uVar1),0x101);
        }
        else {
          FUN_0040fddc(param_1,param_2,param_3);
        }
        break;
      case (int *)0xb:
        uVar2 = FUN_004112cc(param_2,param_3,(uint)param_3);
        FUN_00413b8c(param_1,uVar2,extraout_ECX_05);
        break;
      case (int *)0xd:
        FUN_0040fd10(param_1,param_2,param_3);
        break;
      case (int *)0x10:
        uVar2 = FUN_0041065c(param_2,param_3);
        FUN_00413a78(param_1,uVar2,extraout_ECX_06);
        break;
      case (int *)0x11:
        uVar2 = FUN_0041070c(param_2,param_3);
        FUN_00413a18(param_1,uVar2,extraout_ECX_07);
        break;
      case (int *)0x12:
        uVar2 = FUN_004108ac(param_2,param_3);
        FUN_00413a38(param_1,uVar2,extraout_ECX_08);
        break;
      case (int *)0x13:
        uVar2 = FUN_00410984(param_2,param_3);
        FUN_00413a58(param_1,uVar2,extraout_ECX_09);
        break;
      case (int *)0x14:
        uVar2 = FUN_00410cd0(param_2);
        FUN_00413ab8(param_1,extraout_EDX_03,extraout_ECX_10,uVar2,extraout_EDX_03);
      }
    }
    return;
  }
  FUN_0040fb7c(param_1,param_2,param_3);
  return;
}


