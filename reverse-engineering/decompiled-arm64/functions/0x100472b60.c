// rea decompile_all
// name: FUN_100472b60
// address: 0x100472b60
// body: available
// range: 0x100472b60-0x10047312b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100472b60(_StringObject param_1,void *param_2,undefined *param_3)

{
  ulong uVar1;
  ulong uVar2;
  code *pcVar3;
  undefined **ppuVar4;
  undefined **ppuVar5;
  Index before;
  undefined *puVar6;
  Substring SVar7;
  undefined *puVar8;
  undefined *puVar9;
  UnsafeBufferPointer<__int8> UVar10;
  byte bVar11;
  void *pvVar12;
  void *pvVar14;
  undefined **ppuVar15;
  undefined **ppuVar16;
  undefined **ppuVar17;
  undefined **ppuVar18;
  undefined **ppuVar19;
  undefined8 uVar20;
  long lVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  undefined1 auStack_e0 [8];
  undefined1 *local_d8;
  undefined **local_d0;
  undefined **local_c8;
  undefined **local_c0;
  undefined **local_b8;
  undefined *local_b0;
  undefined *local_a0;
  undefined **ppuStack_98;
  undefined *local_90;
  undefined *local_88;
  undefined *local_80;
  ulong uStack_78;
  byte local_69;
  byte local_68;
  _StringObject _Var13;
  
  ppuVar4 = (undefined **)auStack_e0;
  local_b0 = param_3;
  if (param_3 + -0x24 < (undefined *)0xffffffffffffffde) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100473094);
    (*pcVar3)();
  }
  uVar2 = (ulong)param_1.unknown & 0xffffffffffff;
  if (((ulong)param_2 & 0x2000000000000000) != 0) {
    uVar2 = (ulong)param_2 >> 0x38 & 0xf;
  }
  if (uVar2 == 0) {
LAB_100473054:
    _swift_bridgeObjectRelease(param_2);
    local_a0 = (undefined *)0x0;
  }
  else {
    pvVar12 = param_2;
    FUN_100475ad0();
    uVar1 = 0xb;
    if (((uint)((ulong)param_2 >> 0x3c) & (uint)(((ulong)param_1.unknown & 0x800000000000000) == 0))
        == 0) {
      uVar1 = 7;
    }
    ppuVar5 = (undefined **)(uVar1 | uVar2 << 0x10);
    ppuVar19 = (undefined **)0x0;
    puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      lVar21 = 0;
      before._byteNumber = (__int64)ppuVar5;
      while( true ) {
        SVar22.bridgeObject = param_2;
        SVar22.str = param_1.unknown;
        before = Swift::String::index(before,SVar22);
        if (SCARRY8(lVar21,1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100473090);
          (*pcVar3)();
        }
        if ((undefined *)(lVar21 + 1) == param_3) break;
        lVar21 = lVar21 + 1;
        if ((ulong)before._byteNumber < 0x4000) {
          if (ppuVar5 < (undefined **)0x4000) goto LAB_100472f68;
          SVar24.bridgeObject = param_1.unknown;
          SVar24.str = (char *)ppuVar5;
          pvVar14 = param_2;
          SVar7 = Swift::String::get_subscript((Range<Index>)before._byteNumber,SVar24);
          if (((ulong)SVar7.unknown ^ (ulong)ppuVar5) < 0x4000) {
            _swift_bridgeObjectRelease(puVar9);
            _swift_bridgeObjectRelease(param_2);
            param_2 = pvVar14;
            goto LAB_100473054;
          }
          ppuVar15 = ppuVar4 + -4;
          ppuVar4[-2] = local_b0;
          local_a0 = SVar7.unknown;
          ppuStack_98 = ppuVar5;
          local_90 = param_1.unknown;
          local_88 = pvVar14;
          ppuVar18 = ppuVar4 + -10;
          ppuVar4[-8] = (undefined *)&local_a0;
          ppuVar4[-7] = FUN_100475f90;
          ppuVar4[-6] = (undefined *)ppuVar15;
          if (((ulong)pvVar14 >> 0x3c & 1) == 0) {
            local_b8 = ppuVar15;
            if (((ulong)pvVar14 >> 0x3d & 1) == 0) {
              if (((ulong)param_1.unknown >> 0x3c & 1) == 0) {
                UVar10 = Swift::_StringObject::get_sharedUTF8(param_1);
                ppuVar17 = (undefined **)ppuVar4[-8];
                pcVar3 = (code *)ppuVar4[-7];
                ppuVar15 = (undefined **)ppuVar4[-6];
              }
              else {
                UVar10.unknown = (undefined *)(((ulong)pvVar14 & 0xfffffffffffffff) + 0x20);
                ppuVar17 = &local_a0;
                pcVar3 = FUN_100475f90;
              }
              puVar6 = *ppuVar17;
              FUN_10044afa8(UVar10.unknown,puVar6,ppuVar17[1],ppuVar17[2],ppuVar17[3],pcVar3,
                            ppuVar15);
              bVar11 = (byte)puVar6;
            }
            else {
              uStack_78 = (ulong)pvVar14 & 0xffffffffffffff;
              UVar10.unknown = (undefined *)&local_80;
              puVar6 = local_a0;
              local_80 = param_1.unknown;
              FUN_10044afa8(UVar10.unknown,local_a0,ppuStack_98,local_90,local_88,FUN_100475f90);
              bVar11 = (byte)puVar6;
            }
            if (ppuVar19 == (undefined **)0x0) {
              local_68 = bVar11 & 1;
              goto LAB_100472f14;
            }
          }
          else {
            UVar10.unknown = (undefined *)0x0;
            local_68 = 0;
LAB_100472f14:
            bVar11 = (byte)((ulong)pvVar14 >> 0x3c);
            local_69 = bVar11 & 1;
            ppuVar19 = (undefined **)(ulong)(CONCAT11(bVar11,local_68) & 0x1ff);
            ppuVar18 = (undefined **)UVar10.unknown;
          }
          if (((uint)ppuVar19 >> 8 & 1) == 0) {
            _swift_bridgeObjectRelease(pvVar14);
          }
          else {
            FUN_100475064(SVar7.unknown,ppuVar5,param_1.unknown,pvVar14,local_b0);
            _swift_bridgeObjectRelease(pvVar14);
            ppuVar18 = (undefined **)SVar7.unknown;
            ppuVar19 = ppuVar5;
          }
          if (((ulong)ppuVar19 & 1) != 0) goto LAB_100473048;
          puVar6 = puVar9;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar8 = puVar9;
          if (((ulong)puVar6 & 1) == 0) {
            puVar8 = (undefined *)0x0;
            FUN_10046b678(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
          }
          uVar2 = *(ulong *)(puVar8 + 0x10);
          puVar9 = puVar8;
          if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar2) {
            puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
            FUN_10046b678(puVar9,uVar2 + 1,1,puVar8);
          }
          *(ulong *)(puVar9 + 0x10) = uVar2 + 1;
          *(undefined ***)(puVar9 + uVar2 * 8 + 0x20) = ppuVar18;
          goto LAB_100472f68;
        }
      }
      if ((ulong)ppuVar5 >> 0xe < (ulong)before._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100473098);
        (*pcVar3)();
      }
      SVar23.bridgeObject = param_1.unknown;
      SVar23.str = (char *)ppuVar5;
      _Var13.unknown = param_1.unknown;
      pvVar14 = param_2;
      local_c8 = (undefined **)before;
      SVar7 = Swift::String::get_subscript((Range<Index>)before._byteNumber,SVar23);
      if (((ulong)SVar7.unknown ^ (ulong)ppuVar5) >> 0xe == 0) {
        _swift_bridgeObjectRelease(puVar9);
        _swift_bridgeObjectRelease(param_2);
        param_2 = pvVar14;
        goto LAB_100473054;
      }
      ppuVar15 = ppuVar4 + -4;
      ppuVar4[-2] = local_b0;
      local_a0 = SVar7.unknown;
      ppuStack_98 = ppuVar5;
      local_90 = _Var13.unknown;
      local_88 = pvVar14;
      ppuVar18 = ppuVar4 + -10;
      ppuVar4[-8] = (undefined *)&local_a0;
      ppuVar4[-7] = FUN_100475f90;
      ppuVar4[-6] = (undefined *)ppuVar15;
      if (((ulong)pvVar14 >> 0x3c & 1) == 0) {
        local_c0 = ppuVar15;
        local_b8 = (undefined **)_Var13.unknown;
        ppuVar17 = ppuVar19;
        if (((ulong)pvVar14 >> 0x3d & 1) == 0) {
          local_d8 = (undefined1 *)ppuVar4;
          if (((ulong)_Var13.unknown >> 0x3c & 1) == 0) {
            UVar10 = Swift::_StringObject::get_sharedUTF8(_Var13);
            ppuVar16 = (undefined **)ppuVar4[-8];
            pcVar3 = (code *)ppuVar4[-7];
            ppuVar15 = (undefined **)ppuVar4[-6];
          }
          else {
            UVar10.unknown = (undefined *)(((ulong)pvVar14 & 0xfffffffffffffff) + 0x20);
            ppuVar16 = &local_a0;
            pcVar3 = FUN_100475f90;
          }
          puVar6 = *ppuVar16;
          FUN_10044afa8(UVar10.unknown,puVar6,ppuVar16[1],ppuVar16[2],ppuVar16[3],pcVar3,ppuVar15);
          ppuVar4 = (undefined **)local_d8;
          if (ppuVar19 == (undefined **)0x0) {
            local_68 = (byte)puVar6;
LAB_100472d38:
            local_68 = local_68 & 1;
            goto LAB_100472d3c;
          }
        }
        else {
          uStack_78 = (ulong)pvVar14 & 0xffffffffffffff;
          UVar10.unknown = (undefined *)&local_80;
          puVar6 = local_a0;
          local_80 = _Var13.unknown;
          FUN_10044afa8(UVar10.unknown,local_a0,ppuStack_98,local_90,local_88,FUN_100475f90);
          ppuVar18 = ppuVar4;
          if (ppuVar19 == (undefined **)0x0) {
            local_68 = (byte)puVar6;
            goto LAB_100472d38;
          }
        }
      }
      else {
        UVar10.unknown = (undefined *)0x0;
        local_68 = 0;
LAB_100472d3c:
        bVar11 = (byte)((ulong)pvVar14 >> 0x3c);
        local_69 = bVar11 & 1;
        ppuVar18 = (undefined **)(ulong)(CONCAT11(bVar11,local_68) & 0x1ff);
        ppuVar17 = (undefined **)UVar10.unknown;
      }
      local_d0 = ppuVar19;
      if (((uint)ppuVar18 >> 8 & 1) != 0) {
        FUN_100475064();
        ppuVar18 = ppuVar5;
        ppuVar17 = (undefined **)SVar7.unknown;
      }
      _swift_bridgeObjectRelease(pvVar14);
      if (((ulong)ppuVar18 & 1) != 0) {
LAB_100473048:
        _swift_bridgeObjectRelease(puVar9);
        goto LAB_100473054;
      }
      puVar6 = puVar9;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar8 = puVar9;
      if (((ulong)puVar6 & 1) == 0) {
        puVar8 = (undefined *)0x0;
        FUN_10046b678(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
      }
      uVar2 = *(ulong *)(puVar8 + 0x10);
      puVar9 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar2) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
        FUN_10046b678(puVar9,uVar2 + 1,1,puVar8);
      }
      *(ulong *)(puVar9 + 0x10) = uVar2 + 1;
      *(undefined ***)(puVar9 + uVar2 * 8 + 0x20) = ppuVar17;
      ppuVar5 = local_c8;
      ppuVar19 = local_d0;
    } while ((undefined **)0x3fff < local_c8);
LAB_100472f68:
    if (pvVar12 == (void *)0x0) {
      local_a0 = (undefined *)0x0;
      ppuStack_98 = (undefined **)0x0;
      local_90 = (undefined *)CONCAT71(local_90._1_7_,2);
      local_88 = puVar9;
      FUN_10045be0c();
      _swift_bridgeObjectRelease(param_2);
    }
    else {
      local_90 = (undefined *)((ulong)local_90._1_7_ << 8);
      local_a0 = (undefined *)0x0;
      ppuStack_98 = (undefined **)0x0;
      local_88 = PTR___swiftEmptyArrayStorage_1007028e8;
      for (lVar21 = *(long *)(puVar9 + 0x10); lVar21 != 0; lVar21 = lVar21 + -1) {
        if (*(long *)(puVar9 + 0x10) < lVar21) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10047308c);
          (*pcVar3)();
        }
        uVar20 = *(undefined8 *)(puVar9 + lVar21 * 8 + 0x18);
        FUN_10046a690(pvVar12);
        FUN_10045839c(uVar20,0);
      }
      _swift_bridgeObjectRelease(puVar9);
      _swift_bridgeObjectRelease(param_2);
    }
  }
  return local_a0;
}

