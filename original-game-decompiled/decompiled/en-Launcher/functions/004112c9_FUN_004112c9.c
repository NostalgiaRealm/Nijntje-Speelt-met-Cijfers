
/* ==== FUN_004112c9 @ 004112c9 ==== 
 * signature: uint __register FUN_004112c9(VARIANTARG * param_1, undefined4 param_2, uint param_3)
 * body: 004112c9-004112cb
 */

uint FUN_004112c9(VARIANTARG *param_1,undefined4 param_2,uint param_3)

{
  float fVar1;
  double dVar2;
  ushort uVar3;
  float *pfVar4;
  longlong *plVar5;
  double *pdVar6;
  undefined2 uVar8;
  int *piVar7;
  bool bVar9;
  uint uStack_8;
  
  uVar3 = (param_1->n1).n2.vt;
  uVar8 = (undefined2)((uint)param_1 >> 0x10);
  piVar7 = (int *)CONCAT22(uVar8,uVar3);
  uStack_8 = param_3;
  switch((uint)uVar3) {
  case 0:
    uStack_8 = 0;
    break;
  case 1:
    if (DAT_00482318 != '\0') {
      piVar7 = (int *)FUN_0040f070(CONCAT22(uVar8,1),0xb);
    }
    uStack_8 = 0;
    break;
  case 2:
    uStack_8 = (uint)(*(short *)((int)&param_1->n1 + 8) != 0);
    break;
  case 3:
    uStack_8 = (uint)(*(int *)((int)&param_1->n1 + 8) != 0);
    break;
  case 4:
    fVar1 = *(float *)((int)&param_1->n1 + 8);
    piVar7 = (int *)CONCAT22(uVar8,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                   (ushort)(fVar1 == 0.0) << 0xe);
    uStack_8 = (uint)((fVar1 == 0.0) == 0);
    break;
  case 5:
    dVar2 = *(double *)((int)&param_1->n1 + 8);
    piVar7 = (int *)CONCAT22(uVar8,(ushort)(dVar2 < 0.0) << 8 | (ushort)NAN(dVar2) << 10 |
                                   (ushort)(dVar2 == 0.0) << 0xe);
    uStack_8 = (uint)((dVar2 == 0.0) == 0);
    break;
  case 6:
    fVar1 = (float)*(longlong *)((int)&param_1->n1 + 8);
    piVar7 = (int *)CONCAT22(uVar8,(ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                   (ushort)(fVar1 == 0.0) << 0xe);
    uStack_8 = (uint)((fVar1 == 0.0) == 0);
    break;
  case 7:
    dVar2 = *(double *)((int)&param_1->n1 + 8);
    piVar7 = (int *)CONCAT22(uVar8,(ushort)(dVar2 < 0.0) << 8 | (ushort)NAN(dVar2) << 10 |
                                   (ushort)(dVar2 == 0.0) << 0xe);
    uStack_8 = (uint)((dVar2 == 0.0) == 0);
    break;
  case 8:
    piVar7 = (int *)FUN_00411114(param_1);
    uStack_8 = (uint)piVar7 & 0xff;
    break;
  case 9:
  case 0xd:
    piVar7 = (int *)FUN_004111dc((undefined2 *)param_1);
    uStack_8 = (uint)piVar7 & 0xff;
    break;
  default:
    if (uVar3 == 0x100) {
      piVar7 = (int *)FUN_00411114(param_1);
      uStack_8 = (uint)piVar7 & 0xff;
    }
    else if ((ushort)(uVar3 - 0x101) == 0) {
      piVar7 = (int *)FUN_0041121c(param_1);
      uStack_8 = (uint)piVar7 & 0xff;
    }
    else if ((uVar3 & 0x4000) == 0) {
      piVar7 = (int *)FUN_00411280((undefined2 *)param_1,(char *)&uStack_8);
      if ((char)piVar7 == '\0') {
        piVar7 = (int *)FUN_004111dc((undefined2 *)param_1);
        uStack_8 = (uint)piVar7 & 0xff;
      }
    }
    else {
      switch(uVar3 & 0xbfff) {
      default:
        piVar7 = (int *)FUN_004111dc((undefined2 *)param_1);
        uStack_8 = (uint)piVar7 & 0xff;
        break;
      case 2:
        piVar7 = *(int **)((int)&param_1->n1 + 8);
        uStack_8 = (uint)((short)*piVar7 != 0);
        break;
      case 3:
        piVar7 = *(int **)((int)&param_1->n1 + 8);
        uStack_8 = (uint)(*piVar7 != 0);
        break;
      case 4:
        pfVar4 = *(float **)((int)&param_1->n1 + 8);
        fVar1 = *pfVar4;
        piVar7 = (int *)CONCAT22((short)((uint)pfVar4 >> 0x10),
                                 (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == 0.0) << 0xe);
        uStack_8 = (uint)((fVar1 == 0.0) == 0);
        break;
      case 5:
        pdVar6 = *(double **)((int)&param_1->n1 + 8);
        dVar2 = *pdVar6;
        piVar7 = (int *)CONCAT22((short)((uint)pdVar6 >> 0x10),
                                 (ushort)(dVar2 < 0.0) << 8 | (ushort)NAN(dVar2) << 10 |
                                 (ushort)(dVar2 == 0.0) << 0xe);
        uStack_8 = (uint)((dVar2 == 0.0) == 0);
        break;
      case 6:
        plVar5 = *(longlong **)((int)&param_1->n1 + 8);
        fVar1 = (float)*plVar5;
        piVar7 = (int *)CONCAT22((short)((uint)plVar5 >> 0x10),
                                 (ushort)(fVar1 < 0.0) << 8 | (ushort)NAN(fVar1) << 10 |
                                 (ushort)(fVar1 == 0.0) << 0xe);
        uStack_8 = (uint)((fVar1 == 0.0) == 0);
        break;
      case 7:
        pdVar6 = *(double **)((int)&param_1->n1 + 8);
        dVar2 = *pdVar6;
        piVar7 = (int *)CONCAT22((short)((uint)pdVar6 >> 0x10),
                                 (ushort)(dVar2 < 0.0) << 8 | (ushort)NAN(dVar2) << 10 |
                                 (ushort)(dVar2 == 0.0) << 0xe);
        uStack_8 = (uint)((dVar2 == 0.0) == 0);
        break;
      case 8:
        piVar7 = (int *)FUN_00411114(param_1);
        uStack_8 = (uint)piVar7 & 0xff;
        break;
      case 0xb:
        piVar7 = (int *)0x0;
        uStack_8 = (uint)(**(short **)((int)&param_1->n1 + 8) != 0);
        break;
      case 0xc:
        piVar7 = (int *)FUN_004112cc(*(VARIANTARG **)((int)&param_1->n1 + 8),
                                     CONCAT22(uVar8,uVar3 - 0x101),param_3);
        uStack_8 = (uint)piVar7 & 0xff;
        break;
      case 0x10:
        piVar7 = *(int **)((int)&param_1->n1 + 8);
        uStack_8 = (uint)((char)*piVar7 != '\0');
        break;
      case 0x11:
        piVar7 = *(int **)((int)&param_1->n1 + 8);
        uStack_8 = (uint)((char)*piVar7 != '\0');
        break;
      case 0x12:
        piVar7 = *(int **)((int)&param_1->n1 + 8);
        uStack_8 = (uint)((short)*piVar7 != 0);
        break;
      case 0x13:
        piVar7 = *(int **)((int)&param_1->n1 + 8);
        uStack_8 = (uint)(*piVar7 != 0);
        break;
      case 0x14:
        piVar7 = *(int **)((int)&param_1->n1 + 8);
        bVar9 = false;
        if (piVar7[1] == 0) {
          bVar9 = *piVar7 == 0;
        }
        piVar7 = (int *)CONCAT31((int3)((uint)piVar7 >> 8),!bVar9);
        uStack_8 = (uint)!bVar9;
      }
    }
    break;
  case 0xb:
    piVar7 = (int *)0x0;
    uStack_8 = (uint)(*(short *)((int)&param_1->n1 + 8) != 0);
    break;
  case 0xc:
    piVar7 = (int *)FUN_004112cc(*(VARIANTARG **)((int)&param_1->n1 + 8),(uint)uVar3,param_3);
    uStack_8 = (uint)piVar7 & 0xff;
    break;
  case 0x10:
    uStack_8 = (uint)(*(char *)((int)&param_1->n1 + 8) != '\0');
    break;
  case 0x11:
    uStack_8 = (uint)(*(char *)((int)&param_1->n1 + 8) != '\0');
    break;
  case 0x12:
    uStack_8 = (uint)(*(short *)((int)&param_1->n1 + 8) != 0);
    break;
  case 0x13:
    uStack_8 = (uint)(*(int *)((int)&param_1->n1 + 8) != 0);
    break;
  case 0x14:
    bVar9 = false;
    if (*(int *)((int)&param_1->n1 + 0xc) == 0) {
      bVar9 = *(int *)((int)&param_1->n1 + 8) == 0;
    }
    piVar7 = (int *)CONCAT31((int3)((uint)piVar7 >> 8),!bVar9);
    uStack_8 = (uint)!bVar9;
  }
  return CONCAT31((int3)((uint)piVar7 >> 8),(undefined1)uStack_8);
}


