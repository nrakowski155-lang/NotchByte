// rea decompile_all
// name: FUN_10047312c
// address: 0x10047312c
// body: available
// range: 0x10047312c-0x100473713 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_10047312c(Substring param_1,undefined *param_2,undefined8 param_3,undefined *param_4,
             long param_5)

{
  ulong uVar1;
  byte bVar2;
  code *pcVar3;
  undefined1 *puVar4;
  Substring SVar5;
  Index before;
  undefined *puVar6;
  Substring SVar7;
  undefined *puVar8;
  undefined *puVar9;
  UnsafeBufferPointer<__int8> UVar10;
  undefined *puVar11;
  Substring SVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  long lVar15;
  undefined **ppuVar16;
  undefined **ppuVar17;
  undefined8 uVar18;
  ulong uVar19;
  undefined1 auStack_110 [8];
  undefined **local_108;
  ulong local_100;
  undefined *local_f8;
  undefined1 *local_f0;
  undefined1 *local_e8;
  undefined *local_e0;
  undefined **local_d8;
  undefined **local_d0;
  long local_c8;
  undefined **local_c0;
  undefined *local_b0;
  undefined **ppuStack_a8;
  undefined *local_a0;
  undefined *local_98;
  undefined *local_88;
  ulong uStack_80;
  byte local_71;
  byte local_70;
  
  puVar4 = auStack_110;
  if (param_5 - 0x24U < 0xffffffffffffffde) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100473678);
    (*pcVar3)();
  }
  uVar19 = (ulong)param_1.unknown >> 0xe;
  if (uVar19 == (ulong)param_2 >> 0xe) {
LAB_100473628:
    _swift_bridgeObjectRelease(param_4);
    local_b0 = (undefined *)0x0;
  }
  else {
    puVar11 = param_2;
    local_c8 = param_5;
    FUN_100475ad0();
    local_c0 = (undefined **)0x0;
    SVar5.unknown = param_2;
    puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
    do {
      lVar15 = 0;
      before._byteNumber = (__int64)SVar5.unknown;
      while( true ) {
        before = Swift::Substring::index(before,param_1);
        if (SCARRY8(lVar15,1)) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100473674);
          (*pcVar3)();
        }
        if (lVar15 + 1 == param_5) break;
        lVar15 = lVar15 + 1;
        if (uVar19 == (ulong)before._byteNumber >> 0xe) {
          uVar1 = (ulong)SVar5.unknown >> 0xe;
          goto joined_r0x000100473668;
        }
      }
      if ((ulong)SVar5.unknown >> 0xe < (ulong)before._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x10047367c);
        (*pcVar3)();
      }
      SVar12.unknown = param_1.unknown;
      puVar6 = param_2;
      local_f8 = (undefined *)before;
      SVar7 = Swift::Substring::get_subscript((Range<Index>)before._byteNumber,SVar5);
      if (((ulong)SVar7.unknown ^ (ulong)SVar5.unknown) >> 0xe == 0) {
        _swift_bridgeObjectRelease(puVar9);
        _swift_bridgeObjectRelease(param_4);
        param_4 = puVar6;
        goto LAB_100473628;
      }
      local_100 = (ulong)before._byteNumber >> 0xe;
      puVar14 = puVar4 + -0x20;
      *(long *)(puVar4 + -0x10) = local_c8;
      local_b0 = SVar7.unknown;
      ppuStack_a8 = (undefined **)SVar5.unknown;
      local_a0 = SVar12.unknown;
      local_98 = puVar6;
      *(undefined ***)(puVar4 + -0x40) = &local_b0;
      *(code **)(puVar4 + -0x38) = FUN_100475f90;
      *(undefined1 **)(puVar4 + -0x30) = puVar14;
      ppuVar16 = local_c0;
      if (((ulong)puVar6 >> 0x3c & 1) == 0) {
        local_d8 = (undefined **)SVar5.unknown;
        local_d0 = (undefined **)SVar7.unknown;
        local_e8 = puVar4;
        local_e0 = SVar12.unknown;
        local_f0 = puVar14;
        if (((ulong)puVar6 >> 0x3d & 1) == 0) {
          if (((ulong)SVar12.unknown >> 0x3c & 1) == 0) {
            UVar10 = Swift::_StringObject::get_sharedUTF8(SVar12.unknown);
            ppuVar17 = *(undefined ***)(puVar4 + -0x40);
            pcVar3 = *(code **)(puVar4 + -0x38);
            puVar14 = *(undefined1 **)(puVar4 + -0x30);
          }
          else {
            UVar10.unknown = (undefined *)(((ulong)puVar6 & 0xfffffffffffffff) + 0x20);
            ppuVar17 = &local_b0;
            pcVar3 = FUN_100475f90;
          }
          ppuVar16 = local_c0;
          puVar8 = *ppuVar17;
          FUN_10044afa8(UVar10.unknown,puVar8,ppuVar17[1],ppuVar17[2],ppuVar17[3],pcVar3,puVar14);
          SVar7.unknown = (undefined *)local_d0;
          SVar5.unknown = (undefined *)local_d8;
          puVar4 = local_e8;
          local_c0 = ppuVar16;
          if (ppuVar16 == (undefined **)0x0) {
            local_70 = (byte)puVar8 & 1;
            local_108 = (undefined **)UVar10.unknown;
            goto LAB_10047330c;
          }
        }
        else {
          uStack_80 = (ulong)puVar6 & 0xffffffffffffff;
          ppuVar17 = &local_88;
          puVar8 = local_b0;
          local_88 = SVar12.unknown;
          FUN_10044afa8(ppuVar17,local_b0,ppuStack_a8,local_a0,local_98,FUN_100475f90);
          SVar7.unknown = (undefined *)local_d0;
          SVar5.unknown = (undefined *)local_d8;
          puVar4 = local_e8;
          local_c0 = ppuVar16;
          if (ppuVar16 == (undefined **)0x0) {
            local_70 = (byte)puVar8 & 1;
            local_108 = ppuVar17;
            goto LAB_10047330c;
          }
        }
      }
      else {
        local_108 = (undefined **)0x0;
        local_70 = 0;
        local_c0 = ppuVar16;
LAB_10047330c:
        bVar2 = (byte)((ulong)puVar6 >> 0x3c);
        local_71 = bVar2 & 1;
        ppuVar16 = (undefined **)(ulong)(CONCAT11(bVar2,local_70) & 0x1ff);
      }
      if (((uint)ppuVar16 >> 8 & 1) != 0) {
        FUN_100475064();
        ppuVar16 = (undefined **)SVar5.unknown;
        local_108 = (undefined **)SVar7.unknown;
      }
      _swift_bridgeObjectRelease(puVar6);
      if (((ulong)ppuVar16 & 1) != 0) goto LAB_10047361c;
      puVar6 = puVar9;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar8 = puVar9;
      if (((ulong)puVar6 & 1) == 0) {
        puVar8 = (undefined *)0x0;
        FUN_10046b678(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
      }
      uVar1 = *(ulong *)(puVar8 + 0x10);
      puVar9 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar1) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
        FUN_10046b678(puVar9,uVar1 + 1,1,puVar8);
      }
      *(ulong *)(puVar9 + 0x10) = uVar1 + 1;
      *(undefined ***)(puVar9 + uVar1 * 8 + 0x20) = local_108;
      SVar5.unknown = local_f8;
      uVar1 = local_100;
      before._byteNumber = (__int64)local_f8;
    } while (local_100 != uVar19);
joined_r0x000100473668:
    if (uVar19 != uVar1) {
      if (uVar1 < uVar19) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100473698);
        (*pcVar3)();
      }
      SVar7 = Swift::Substring::get_subscript((Range<Index>)before._byteNumber,SVar5);
      if (((ulong)SVar7.unknown ^ (ulong)SVar5.unknown) < 0x4000) {
        _swift_bridgeObjectRelease(puVar9);
        _swift_bridgeObjectRelease(param_4);
        param_4 = param_2;
        goto LAB_100473628;
      }
      puVar14 = puVar4 + -0x20;
      *(long *)(puVar4 + -0x10) = local_c8;
      local_b0 = SVar7.unknown;
      ppuStack_a8 = (undefined **)SVar5.unknown;
      local_a0 = param_1.unknown;
      local_98 = param_2;
      *(undefined ***)(puVar4 + -0x40) = &local_b0;
      *(code **)(puVar4 + -0x38) = FUN_10044af50;
      *(undefined1 **)(puVar4 + -0x30) = puVar14;
      if (((ulong)param_2 >> 0x3c & 1) == 0) {
        if (((ulong)param_2 >> 0x3d & 1) == 0) {
          if (((ulong)param_1.unknown >> 0x3c & 1) == 0) {
            UVar10 = Swift::_StringObject::get_sharedUTF8(param_1.unknown);
            ppuVar17 = *(undefined ***)(puVar4 + -0x40);
            pcVar3 = *(code **)(puVar4 + -0x38);
            puVar14 = *(undefined1 **)(puVar4 + -0x30);
          }
          else {
            UVar10.unknown = (undefined *)(((ulong)param_2 & 0xfffffffffffffff) + 0x20);
            ppuVar17 = &local_b0;
            pcVar3 = FUN_10044af50;
          }
          puVar6 = *ppuVar17;
          ppuVar16 = (undefined **)ppuVar17[1];
          puVar8 = ppuVar17[2];
          puVar13 = ppuVar17[3];
        }
        else {
          uStack_80 = (ulong)param_2 & 0xffffffffffffff;
          pcVar3 = FUN_10044af50;
          UVar10.unknown = (undefined *)&local_88;
          puVar6 = local_b0;
          ppuVar16 = ppuStack_a8;
          puVar8 = local_a0;
          puVar13 = local_98;
          local_88 = param_1.unknown;
        }
        ppuVar17 = local_c0;
        FUN_10044afa8(UVar10.unknown,puVar6,ppuVar16,puVar8,puVar13,pcVar3,puVar14);
        if (ppuVar17 == (undefined **)0x0) {
          local_70 = (byte)puVar6 & 1;
          local_c0 = (undefined **)UVar10.unknown;
          goto LAB_1004734e4;
        }
      }
      else {
        local_c0 = (undefined **)0x0;
        local_70 = 0;
LAB_1004734e4:
        bVar2 = (byte)((ulong)param_2 >> 0x3c);
        local_71 = bVar2 & 1;
        ppuVar17 = (undefined **)(ulong)(CONCAT11(bVar2,local_70) & 0x1ff);
      }
      if (((uint)ppuVar17 >> 8 & 1) == 0) {
        _swift_bridgeObjectRelease(param_2);
      }
      else {
        FUN_100475064(SVar7.unknown,SVar5.unknown,param_1.unknown,param_2,local_c8);
        local_c0 = (undefined **)SVar7.unknown;
        _swift_bridgeObjectRelease(param_2);
        ppuVar17 = (undefined **)SVar5.unknown;
      }
      if (((ulong)ppuVar17 & 1) != 0) {
LAB_10047361c:
        _swift_bridgeObjectRelease(puVar9);
        goto LAB_100473628;
      }
      puVar6 = puVar9;
      _swift_isUniquelyReferenced_nonNull_native();
      puVar8 = puVar9;
      if (((ulong)puVar6 & 1) == 0) {
        puVar8 = (undefined *)0x0;
        FUN_10046b678(0,*(long *)(puVar9 + 0x10) + 1,1,puVar9);
      }
      uVar19 = *(ulong *)(puVar8 + 0x10);
      puVar9 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar19) {
        puVar9 = (undefined *)(ulong)(1 < *(ulong *)(puVar8 + 0x18));
        FUN_10046b678(puVar9,uVar19 + 1,1,puVar8);
      }
      *(ulong *)(puVar9 + 0x10) = uVar19 + 1;
      *(undefined ***)(puVar9 + uVar19 * 8 + 0x20) = local_c0;
    }
    if (puVar11 == (undefined *)0x0) {
      local_b0 = (undefined *)0x0;
      ppuStack_a8 = (undefined **)0x0;
      local_a0 = (undefined *)CONCAT71(local_a0._1_7_,2);
      local_98 = puVar9;
      FUN_10045be0c();
      _swift_bridgeObjectRelease(param_4);
    }
    else {
      local_a0 = (undefined *)((ulong)local_a0._1_7_ << 8);
      local_b0 = (undefined *)0x0;
      ppuStack_a8 = (undefined **)0x0;
      local_98 = PTR___swiftEmptyArrayStorage_1007028e8;
      for (lVar15 = *(long *)(puVar9 + 0x10); lVar15 != 0; lVar15 = lVar15 + -1) {
        if (*(long *)(puVar9 + 0x10) < lVar15) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100473660);
          (*pcVar3)();
        }
        uVar18 = *(undefined8 *)(puVar9 + lVar15 * 8 + 0x18);
        FUN_10046a690(puVar11);
        FUN_10045839c(uVar18,0);
      }
      _swift_bridgeObjectRelease(puVar9);
      _swift_bridgeObjectRelease(param_4);
    }
  }
  return local_b0;
}

