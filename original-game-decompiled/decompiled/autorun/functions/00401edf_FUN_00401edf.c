
/* ==== FUN_00401edf @ 00401edf ==== 
 * signature: int __stdcall FUN_00401edf(uint param_1, undefined4 param_2, uint param_3, uint * param_4)
 * body: 00401edf-0040209f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00401edf(uint param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_14 [3];
  ushort local_8;
  
  DAT_004053f4 = param_3;
  if (param_3 != 0) {
    uVar2 = param_1;
    if ((DAT_00405300._1_1_ & 1) == 0) {
      DAT_004053f4 = param_3 - 4;
    }
    else {
      if ((param_1 == 0xffffffff) && (DAT_004052a4 != (code *)0x0)) {
        iVar1 = (*DAT_004052a4)(0,0);
        uVar2 = DAT_004052e0;
        if (iVar1 != 0) {
          return 0;
        }
        _llseek(DAT_004052e0,DAT_004052cc - _DAT_004052d0,0);
      }
      _llseek(uVar2,0xe,1);
      _lread(uVar2,local_14,0x10);
      param_1 = local_14[0];
      _llseek(uVar2,(uint)local_8,1);
      DAT_004053f4 = DAT_004053f4 + (-0x1e - (uint)local_8);
    }
    if (DAT_004053f4 != 0) {
      DAT_004053e4 = FUN_004020a0((byte *)0x0,0);
      DAT_004053dc = param_2;
      uVar3 = 0;
      DAT_004053ec = 0;
      DAT_004053d0 = 0;
      DAT_004053cc = 0;
      DAT_004053d4 = 0;
      DAT_004053fc = 0;
      DAT_004053b8 = uVar2;
      do {
        if (DAT_00405388 != (code *)0x0) {
          (*DAT_00405388)(1);
        }
        DAT_004053b0 = 0;
        iVar1 = FUN_004010c4(&param_3);
        if (iVar1 != 0) {
          if (DAT_004052e4 == 0) {
            DAT_004052e8 = 2;
            return iVar1;
          }
          return iVar1;
        }
        if (uVar3 < DAT_004053b0) {
          uVar3 = DAT_004053b0;
        }
      } while (((param_3 == 0) && (DAT_004052e4 == 0)) && (DAT_004052e8 == '\0'));
      if (7 < DAT_004053ec) {
        uVar2 = DAT_004053ec >> 3;
        do {
          DAT_004053ec = DAT_004053ec - 8;
          DAT_004053cc = DAT_004053cc + -1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      FUN_00401d7e();
      if ((DAT_00405300._1_1_ & 1) == 0) {
        _lread(DAT_004053b8,&param_1,4);
      }
      if (((param_1 != DAT_004053e4) && (DAT_004052e4 == 0)) && (DAT_004052e8 == '\0')) {
        DAT_004052e8 = '\x02';
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = param_1;
      }
      while (DAT_004053e0 != 0) {
        FUN_0040216f();
      }
    }
  }
  return 0;
}


