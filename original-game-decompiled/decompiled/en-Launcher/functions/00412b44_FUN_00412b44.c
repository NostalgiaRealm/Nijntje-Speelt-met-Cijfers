
/* ==== FUN_00412b44 @ 00412b44 ==== 
 * signature: undefined __register FUN_00412b44(int * param_1, VARIANTARG * param_2)
 * body: 00412b44-00412b7c;00412bd1-00412e10;00412e65-0041307a
 */

void FUN_00412b44(int *param_1,VARIANTARG *param_2)

{
  ushort uVar1;
  undefined2 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *in_FS_OFFSET;
  float10 fVar6;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  LPCWSTR local_60;
  LPCWSTR local_5c;
  LPCWSTR local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *puStackY_30;
  undefined4 *puStackY_2c;
  LPCWSTR local_28;
  LPCWSTR *ppWVar7;
  LPCWSTR local_20;
  code *local_1c;
  code *local_18;
  undefined4 *local_c;
  undefined4 *local_8;
  
  local_18 = (code *)&stack0xfffffffc;
  iVar5 = 0xf;
  do {
    local_8 = (undefined4 *)0x0;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_1c = thunk_FUN_00403bcc;
  local_20 = (LPCWSTR)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_20;
  uVar1 = (param_2->n1).n2.vt;
  switch(uVar1) {
  case 0:
    local_18 = (code *)&stack0xfffffffc;
    FUN_004041c8(param_1);
    break;
  case 1:
    local_18 = (code *)&stack0xfffffffc;
    if (DAT_00482318 != '\0') {
      local_18 = (code *)&stack0xfffffffc;
      FUN_0040f070(1,0x100);
    }
    FUN_0040421c(param_1,DAT_0048231c);
    break;
  case 2:
    local_18 = (code *)&stack0xfffffffc;
    FUN_004085a8((int)*(short *)((int)&param_2->n1 + 8),(int *)&local_8);
    FUN_0040421c(param_1,local_8);
    break;
  case 3:
    local_18 = (code *)&stack0xfffffffc;
    FUN_004085a8(*(uint *)((int)&param_2->n1 + 8),(int *)&local_c);
    FUN_0040421c(param_1,local_c);
    break;
  case 4:
    fVar6 = (float10)*(float *)((int)&param_2->n1 + 8);
    puStackY_2c = SUB104(fVar6,0);
    local_28 = (LPCWSTR)((unkuint10)fVar6 >> 0x20);
    puStackY_30 = (undefined4 *)0x412c4c;
    local_18 = (code *)&stack0xfffffffc;
    FUN_00409df0((int *)&stack0xfffffff0);
    FUN_0040421c(param_1,unaff_EBX);
    break;
  case 5:
    fVar6 = (float10)*(double *)((int)&param_2->n1 + 8);
    puStackY_2c = SUB104(fVar6,0);
    local_28 = (LPCWSTR)((unkuint10)fVar6 >> 0x20);
    puStackY_30 = (undefined4 *)0x412c6d;
    local_18 = (code *)&stack0xfffffffc;
    FUN_00409df0((int *)&stack0xffffffec);
    FUN_0040421c(param_1,unaff_ESI);
    break;
  case 6:
    local_28 = *(LPCWSTR *)((int)&param_2->n1 + 8);
    puStackY_2c = (undefined4 *)0x412c8a;
    local_18 = (code *)&stack0xfffffffc;
    FUN_0041285c(&local_18);
    FUN_00404450(param_1,(LPCWSTR)local_18);
    break;
  case 7:
    local_28 = *(LPCWSTR *)((int)&param_2->n1 + 8);
    puStackY_2c = (undefined4 *)0x412ca7;
    local_18 = (code *)&stack0xfffffffc;
    FUN_00412894(&local_1c);
    FUN_00404450(param_1,(LPCWSTR)local_1c);
    break;
  case 8:
    ppWVar7 = &local_20;
    local_28 = L"䖋맠\xffff翿ƺ";
    local_18 = (code *)&stack0xfffffffc;
    FUN_004049e4((BSTR)&stack0xffffffdc,*(OLECHAR **)((int)&param_2->n1 + 8));
    local_28 = (LPCWSTR)0x412cd7;
    FUN_00404ad0((int)ppWVar7,1,0x7fffffff,(BSTR)ppWVar7);
    FUN_00404450(param_1,local_20);
    break;
  case 9:
  case 0xd:
    local_18 = (code *)&stack0xfffffffc;
    FUN_00412990((undefined2 *)param_2,(int *)&local_40);
    FUN_0040421c(param_1,local_40);
    break;
  default:
    if (uVar1 == 0x100) {
      local_18 = (code *)&stack0xfffffffc;
      FUN_0040421c(param_1,*(undefined4 **)((int)&param_2->n1 + 8));
    }
    else if (uVar1 == 0x101) {
      local_18 = (code *)&stack0xfffffffc;
      FUN_00412a5c(param_2,&local_44);
      FUN_0040421c(param_1,local_44);
    }
    else if ((uVar1 & 0x4000) == 0) {
      local_18 = (code *)&stack0xfffffffc;
      piVar3 = FUN_004041c8(param_1);
      uVar4 = FUN_00412ac0((undefined2 *)param_2,piVar3);
      if ((char)uVar4 == '\0') {
        FUN_00412990((undefined2 *)param_2,(int *)&local_7c);
        FUN_0040421c(param_1,local_7c);
      }
    }
    else {
      switch(uVar1 & 0xbfff) {
      default:
        local_18 = (code *)&stack0xfffffffc;
        FUN_00412990((undefined2 *)param_2,(int *)&local_78);
        FUN_0040421c(param_1,local_78);
        break;
      case 2:
        local_18 = (code *)&stack0xfffffffc;
        FUN_004085a8((int)**(short **)((int)&param_2->n1 + 8),(int *)&local_48);
        FUN_0040421c(param_1,local_48);
        break;
      case 3:
        local_18 = (code *)&stack0xfffffffc;
        FUN_004085a8(**(uint **)((int)&param_2->n1 + 8),(int *)&local_4c);
        FUN_0040421c(param_1,local_4c);
        break;
      case 4:
        fVar6 = (float10)**(float **)((int)&param_2->n1 + 8);
        puStackY_2c = SUB104(fVar6,0);
        local_28 = (LPCWSTR)((unkuint10)fVar6 >> 0x20);
        puStackY_30 = (undefined4 *)0x412eb2;
        local_18 = (code *)&stack0xfffffffc;
        FUN_00409df0((int *)&local_50);
        FUN_0040421c(param_1,local_50);
        break;
      case 5:
        fVar6 = (float10)**(double **)((int)&param_2->n1 + 8);
        puStackY_2c = SUB104(fVar6,0);
        local_28 = (LPCWSTR)((unkuint10)fVar6 >> 0x20);
        puStackY_30 = (undefined4 *)0x412ed5;
        local_18 = (code *)&stack0xfffffffc;
        FUN_00409df0((int *)&local_54);
        FUN_0040421c(param_1,local_54);
        break;
      case 6:
        local_28 = (LPCWSTR)**(undefined4 **)((int)&param_2->n1 + 8);
        puStackY_2c = (undefined4 *)0x412ef4;
        local_18 = (code *)&stack0xfffffffc;
        FUN_0041285c(&local_58);
        FUN_00404450(param_1,local_58);
        break;
      case 7:
        local_28 = (LPCWSTR)**(undefined4 **)((int)&param_2->n1 + 8);
        puStackY_2c = (undefined4 *)0x412f13;
        local_18 = (code *)&stack0xfffffffc;
        FUN_00412894(&local_5c);
        FUN_00404450(param_1,local_5c);
        break;
      case 8:
        local_18 = (code *)&stack0xfffffffc;
        FUN_004043f0(param_1,(LPCWSTR)**(undefined4 **)((int)&param_2->n1 + 8));
        break;
      case 0xb:
        puVar2 = *(undefined2 **)((int)&param_2->n1 + 8);
        local_18 = (code *)&stack0xfffffffc;
        FUN_004128cc(CONCAT22((short)((uint)puVar2 >> 0x10),*puVar2),(BSTR)&local_60);
        FUN_00404450(param_1,local_60);
        break;
      case 0xc:
        local_18 = (code *)&stack0xfffffffc;
        FUN_00412b44(param_1,*(VARIANTARG **)((int)&param_2->n1 + 8));
        break;
      case 0x10:
        local_18 = (code *)&stack0xfffffffc;
        FUN_004085a8((int)**(char **)((int)&param_2->n1 + 8),(int *)&local_64);
        FUN_0040421c(param_1,local_64);
        break;
      case 0x11:
        local_18 = (code *)&stack0xfffffffc;
        FUN_004085a8((uint)**(byte **)((int)&param_2->n1 + 8),(int *)&local_68);
        FUN_0040421c(param_1,local_68);
        break;
      case 0x12:
        local_18 = (code *)&stack0xfffffffc;
        FUN_004085a8((uint)**(ushort **)((int)&param_2->n1 + 8),(int *)&local_6c);
        FUN_0040421c(param_1,local_6c);
        break;
      case 0x13:
        local_28 = (LPCWSTR)**(undefined4 **)((int)&param_2->n1 + 8);
        puStackY_2c = (undefined4 *)0x412fb8;
        local_18 = (code *)&stack0xfffffffc;
        FUN_00408694((int *)&local_70);
        FUN_0040421c(param_1,local_70);
        break;
      case 0x14:
        local_28 = (LPCWSTR)**(undefined4 **)((int)&param_2->n1 + 8);
        puStackY_2c = (undefined4 *)0x412fd4;
        local_18 = (code *)&stack0xfffffffc;
        FUN_00408694((int *)&local_74);
        FUN_0040421c(param_1,local_74);
      }
    }
    break;
  case 0xb:
    local_18 = (code *)&stack0xfffffffc;
    FUN_004128cc((uint)*(ushort *)((int)&param_2->n1 + 8),(BSTR)&local_28);
    FUN_00404450(param_1,local_28);
    break;
  case 0xc:
    local_18 = (code *)&stack0xfffffffc;
    FUN_00412b44(param_1,*(VARIANTARG **)((int)&param_2->n1 + 8));
    break;
  case 0x10:
    local_18 = (code *)&stack0xfffffffc;
    FUN_004085a8((int)*(char *)((int)&param_2->n1 + 8),(int *)&puStackY_2c);
    FUN_0040421c(param_1,puStackY_2c);
    break;
  case 0x11:
    local_18 = (code *)&stack0xfffffffc;
    FUN_004085a8((uint)*(byte *)((int)&param_2->n1 + 8),(int *)&puStackY_30);
    FUN_0040421c(param_1,puStackY_30);
    break;
  case 0x12:
    local_18 = (code *)&stack0xfffffffc;
    FUN_004085a8((uint)*(ushort *)((int)&param_2->n1 + 8),(int *)&local_34);
    FUN_0040421c(param_1,local_34);
    break;
  case 0x13:
    local_28 = *(LPCWSTR *)((int)&param_2->n1 + 8);
    puStackY_2c = (undefined4 *)0x412d62;
    local_18 = (code *)&stack0xfffffffc;
    FUN_00408694((int *)&local_38);
    FUN_0040421c(param_1,local_38);
    break;
  case 0x14:
    local_28 = *(LPCWSTR *)((int)&param_2->n1 + 8);
    puStackY_2c = (undefined4 *)0x412d7f;
    FUN_00408694((int *)&local_3c);
    FUN_0040421c(param_1,local_3c);
  }
  *in_FS_OFFSET = local_20;
  local_18 = FUN_00413082;
  local_1c = (code *)0x413046;
  FUN_004041ec((int *)&local_7c,7);
  local_1c = (code *)0x413053;
  FUN_004048ec(&local_60,3);
  local_1c = (code *)0x413060;
  FUN_004041ec((int *)&local_54,0xb);
  local_1c = (code *)0x41306d;
  FUN_004048ec(&local_28,5);
  local_1c = (code *)0x41307a;
  FUN_004041ec((int *)&stack0xffffffec,4);
  return;
}


