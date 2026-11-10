// rea decompile_all
// name: FUN_10044a998
// address: 0x10044a998
// body: available
// range: 0x10044a998-0x10044adeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10044a998(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  UTF8View UVar1;
  ulong uVar2;
  code *pcVar3;
  long lVar4;
  Substring SVar5;
  UnsafeBufferPointer<__int8> UVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined **ppuVar11;
  _StringObject _Var12;
  undefined *puVar13;
  ulong uVar14;
  undefined1 *puVar15;
  long unaff_x21;
  long lVar16;
  undefined **ppuVar17;
  undefined *apuStack_130 [2];
  undefined ***local_120;
  code *pcStack_118;
  undefined1 *local_110;
  undefined1 auStack_100 [16];
  undefined8 local_f0;
  undefined1 auStack_e0 [8];
  ulong local_d8;
  long local_d0;
  undefined *local_c8;
  undefined *local_c0;
  undefined1 auStack_b0 [16];
  undefined ***local_a0;
  undefined **local_98;
  undefined1 *puStack_90;
  undefined *local_88;
  undefined *puStack_80;
  undefined *local_78;
  undefined *local_70;
  ulong uStack_68;
  byte local_58;
  
  local_98 = (undefined **)CONCAT71(local_98._1_7_,0x2e);
  local_a0 = &local_98;
  _swift_bridgeObjectRetain(param_4);
  lVar4 = 0x7fffffffffffffff;
  FUN_100449674(0x7fffffffffffffff,0,FUN_10025cca0,auStack_b0,param_1,param_2,param_3,param_4);
  _swift_bridgeObjectRelease(param_4);
  lVar16 = *(long *)(lVar4 + 0x10);
  if (lVar16 == 0) {
    _swift_bridgeObjectRelease(lVar4);
    puVar9 = PTR___swiftEmptyArrayStorage_1007028e8;
LAB_10044ace8:
    FUN_10044a860(puVar9);
    if (unaff_x21 == 0) {
      _swift_bridgeObjectRelease(puVar9);
      return;
    }
  }
  else {
    local_78 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_100449658(0,lVar16,0);
    if (*(long *)(lVar4 + 0x10) == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x10044adec);
      (*pcVar3)();
    }
    local_c0 = local_78;
    UVar1.unknown = *(undefined **)(lVar4 + 0x20);
    puVar10 = *(undefined1 **)(lVar4 + 0x28);
    _Var12.unknown = *(undefined **)(lVar4 + 0x30);
    puVar9 = *(undefined **)(lVar4 + 0x38);
    _swift_bridgeObjectRetain_n(puVar9,2);
    puVar13 = puVar9;
    SVar5 = Swift::Substring::init(UVar1);
    local_d0 = lVar4;
    if (0x3fff < ((ulong)SVar5.unknown ^ (ulong)puVar10)) {
      uVar14 = 0;
      local_d8 = lVar16 - 1;
      puVar8 = (undefined8 *)(lVar4 + 0x58);
      do {
        local_110 = auStack_100;
        local_f0 = 10;
        local_98 = (undefined **)SVar5.unknown;
        puStack_90 = puVar10;
        local_88 = _Var12.unknown;
        puStack_80 = puVar13;
        ppuVar17 = apuStack_130;
        local_120 = &local_98;
        pcStack_118 = FUN_10044af50;
        local_c8 = puVar9;
        if (((ulong)puVar13 >> 0x3c & 1) == 0) {
          if (((ulong)puVar13 >> 0x3d & 1) == 0) {
            if (((ulong)_Var12.unknown >> 0x3c & 1) == 0) {
              UVar6 = Swift::_StringObject::get_sharedUTF8(_Var12);
            }
            else {
              UVar6.unknown = (undefined *)(((ulong)puVar13 & 0xfffffffffffffff) + 0x20);
            }
            ppuVar11 = *local_120;
            FUN_10044afa8(UVar6.unknown,ppuVar11,local_120[1],local_120[2],local_120[3],pcStack_118,
                          local_110);
            puVar15 = auStack_e0;
            ppuVar17 = (undefined **)UVar6.unknown;
            if (unaff_x21 == 0) {
              local_58 = (byte)ppuVar11 & 1;
              goto LAB_10044ab78;
            }
          }
          else {
            uStack_68 = (ulong)puVar13 & 0xffffffffffffff;
            UVar6.unknown = (undefined *)&local_70;
            ppuVar11 = (undefined **)SVar5.unknown;
            local_70 = _Var12.unknown;
            FUN_10044afa8(UVar6.unknown,SVar5.unknown,puVar10,_Var12.unknown,puVar13);
            puVar15 = auStack_e0;
            if (unaff_x21 == 0) {
              local_58 = (byte)ppuVar11 & 1;
              goto LAB_10044ab78;
            }
          }
        }
        else {
          UVar6.unknown = (undefined *)0x0;
          local_58 = 0;
LAB_10044ab78:
          puVar15 = (undefined1 *)(ulong)(CONCAT11((byte)((ulong)puVar13 >> 0x3c),local_58) & 0x1ff)
          ;
          ppuVar17 = (undefined **)UVar6.unknown;
        }
        if (((uint)puVar15 >> 8 & 1) == 0) {
          _swift_bridgeObjectRelease(puVar13);
          puVar9 = local_c8;
          puVar13 = local_c0;
        }
        else {
          FUN_100449d60(SVar5.unknown,puVar10,_Var12.unknown,puVar13,10);
          _swift_bridgeObjectRelease(puVar13);
          ppuVar17 = (undefined **)SVar5.unknown;
          puVar9 = local_c8;
          puVar13 = local_c0;
          puVar15 = puVar10;
        }
        local_c8 = puVar9;
        local_c0 = puVar13;
        if (((ulong)puVar15 & 1) != 0) goto LAB_10044ad3c;
        _swift_bridgeObjectRelease(puVar9);
        uVar2 = *(ulong *)(puVar13 + 0x10);
        local_78 = puVar13;
        if (*(ulong *)(puVar13 + 0x18) >> 1 <= uVar2) {
          FUN_100449658(1 < *(ulong *)(puVar13 + 0x18),uVar2 + 1,1);
        }
        puVar9 = local_78;
        *(ulong *)(local_78 + 0x10) = uVar2 + 1;
        *(undefined ***)(local_78 + uVar2 * 8 + 0x20) = ppuVar17;
        if (local_d8 == uVar14) {
          _swift_bridgeObjectRelease(local_d0);
          goto LAB_10044ace8;
        }
        uVar14 = uVar14 + 1;
        if (*(ulong *)(local_d0 + 0x10) <= uVar14) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x10044ade8);
          (*pcVar3)();
        }
        UVar1.unknown = (undefined *)puVar8[-3];
        puVar10 = (undefined1 *)puVar8[-2];
        _Var12.unknown = (undefined *)puVar8[-1];
        puVar9 = (undefined *)*puVar8;
        local_c0 = local_78;
        _swift_bridgeObjectRetain_n(puVar9,2);
        puVar13 = puVar9;
        SVar5 = Swift::Substring::init(UVar1);
        puVar8 = puVar8 + 4;
      } while (0x3fff < ((ulong)SVar5.unknown ^ (ulong)puVar10));
    }
    _swift_bridgeObjectRelease(puVar13);
LAB_10044ad3c:
    puVar13 = local_c0;
    puVar7 = (undefined8 *)0xd000000000000014;
    FUN_10045803c(0xd000000000000014,0x80000001005c2380,0xd000000000000020,0x80000001005aa550,0xbf);
    puVar8 = puVar7;
    FUN_100431cf4();
    _swift_allocError(&DAT_10073b0e8,puVar8,0,0);
    *puVar8 = puVar7;
    _swift_willThrow();
    _swift_bridgeObjectRelease(local_d0);
    _swift_release(puVar13);
  }
  _swift_bridgeObjectRelease(puVar9);
  return;
}

