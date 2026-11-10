// rea decompile_all
// name: FUN_100290b70
// address: 0x100290b70
// body: available
// range: 0x100290b70-0x100290fbf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_100290b70(long param_1,uint param_2,char *param_3,void *param_4)

{
  uint uVar1;
  String SVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  _StringObject _Var6;
  Substring SVar7;
  undefined *puVar8;
  UnsafeBufferPointer<__int8> UVar9;
  undefined *puVar10;
  void *pvVar11;
  Index IVar12;
  void *pvVar14;
  ulong uVar15;
  char *pcVar16;
  ulong uVar17;
  void *startingAt;
  Index IVar18;
  int iVar19;
  Index after;
  Character CVar20;
  tuple2_conflict7 tVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  undefined *local_70;
  ulong uStack_68;
  undefined *local_58;
  char *pcVar13;
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100290f7c);
    (*pcVar3)();
  }
  puVar4 = &DAT_100720e18;
  _swift_allocObject(&DAT_100720e18,0x18,7);
  *(undefined **)(puVar4 + 0x10) = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar5 = &DAT_100720e40;
  _swift_allocObject(&DAT_100720e40,0x18,7);
  *(undefined8 *)(puVar5 + 0x10) = 0xf;
  uVar15 = (ulong)param_4 >> 0x38 & 0xf;
  uVar1 = (uint)((ulong)param_4 >> 0x20);
  if (param_1 != 0) {
    uVar17 = (ulong)param_3 & 0xffffffffffff;
    if (((ulong)param_4 & 0x2000000000000000) != 0) {
      uVar17 = uVar15;
    }
    if (uVar17 != 0) {
      uVar15 = 0xb;
      if ((uVar1 >> 0x1c & (uint)(((ulong)param_3 & 0x800000000000000) == 0)) == 0) {
        uVar15 = 7;
      }
      pcVar16 = (char *)(uVar15 | uVar17 << 0x10);
      uVar17 = uVar17 << 2;
      local_58 = PTR___swiftEmptyArrayStorage_1007028e8;
      after._byteNumber = 0xf;
      IVar18._byteNumber = 0xf;
      do {
        SVar23.bridgeObject = param_4;
        SVar23.str = param_3;
        CVar20 = Swift::String::get_subscript(after,SVar23);
        pvVar11 = CVar20.bridgeObject;
        _Var6.unknown = CVar20.str;
        startingAt = (void *)((ulong)pvVar11 >> 0x38 & 0xf);
        pvVar14 = (void *)((ulong)_Var6.unknown & 0xffffffffffff);
        if (((ulong)pvVar11 & 0x2000000000000000) != 0) {
          pvVar14 = startingAt;
        }
        if (pvVar14 == (void *)0x0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100290f74);
          (*pcVar3)();
        }
        if (((ulong)pvVar11 >> 0x3c & 1) == 0) {
          if (((ulong)pvVar11 >> 0x3d & 1) == 0) {
            if (((ulong)_Var6.unknown >> 0x3c & 1) == 0) {
              startingAt = pvVar11;
              UVar9 = Swift::_StringObject::get_sharedUTF8(_Var6);
            }
            else {
              UVar9.unknown = (undefined *)(((ulong)pvVar11 & 0xfffffffffffffff) + 0x20);
              startingAt = (void *)((ulong)_Var6.unknown & 0xffffffffffff);
            }
          }
          else {
            uStack_68 = (ulong)pvVar11 & 0xffffffffffffff;
            UVar9.unknown = (undefined *)&local_70;
            local_70 = _Var6.unknown;
          }
          tVar21 = Swift::_decodeScalar(UVar9,(__int64)startingAt);
        }
        else {
          tVar21 = Swift::_StringGuts::foreignErrorCorrectedScalar
                             ((Index)0x0,(_StringGuts)_Var6.unknown);
        }
        _swift_bridgeObjectRelease(pvVar11,tVar21.scalarLength);
        iVar19 = (int)tVar21._.unknown;
        if (((iVar19 - 0xeU < 0xfffffffc) && (1 < iVar19 - 0x2028U)) && (iVar19 != 0x85)) {
          SVar25.bridgeObject = param_4;
          SVar25.str = param_3;
          after = Swift::String::index(after,SVar25);
        }
        else if (((ulong)IVar18._byteNumber >> 0xe == (ulong)after._byteNumber >> 0xe) &&
                ((param_2 & 1) != 0)) {
          SVar22.bridgeObject = param_4;
          SVar22.str = param_3;
          IVar18 = Swift::String::index(after,SVar22);
          *(__int64 *)(puVar5 + 0x10) = IVar18._byteNumber;
          after = IVar18;
        }
        else {
          if ((ulong)after._byteNumber >> 0xe < (ulong)IVar18._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(1,0x100290f78);
            (*pcVar3)();
          }
          SVar24.bridgeObject = param_3;
          SVar24.str = (char *)after._byteNumber;
          IVar12._byteNumber = after._byteNumber;
          pcVar13 = param_3;
          pvVar14 = param_4;
          SVar7 = Swift::String::get_subscript((Range<Index>)IVar18._byteNumber,SVar24);
          puVar8 = local_58;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar10 = local_58;
          if (((ulong)puVar8 & 1) == 0) {
            puVar10 = (undefined *)0x0;
            FUN_100291294(0,*(long *)(local_58 + 0x10) + 1,1,local_58);
          }
          uVar15 = *(ulong *)(puVar10 + 0x10);
          local_58 = puVar10;
          if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar15) {
            local_58 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
            FUN_100291294(local_58,uVar15 + 1,1,puVar10);
          }
          *(ulong *)(local_58 + 0x10) = uVar15 + 1;
          *(undefined **)(local_58 + uVar15 * 0x20 + 0x20) = SVar7.unknown;
          *(__int64 *)(local_58 + uVar15 * 0x20 + 0x28) = IVar12._byteNumber;
          *(char **)(local_58 + uVar15 * 0x20 + 0x30) = pcVar13;
          *(void **)(local_58 + uVar15 * 0x20 + 0x38) = pvVar14;
          *(undefined **)(puVar4 + 0x10) = local_58;
          SVar2.bridgeObject = param_4;
          SVar2.str = param_3;
          IVar18 = Swift::String::index(after,SVar2);
          *(__int64 *)(puVar5 + 0x10) = IVar18._byteNumber;
          after = IVar18;
          if (*(long *)(local_58 + 0x10) == param_1) break;
        }
      } while (uVar17 != (ulong)after._byteNumber >> 0xe);
      if (((ulong)IVar18._byteNumber >> 0xe == uVar17) && ((param_2 & 1) != 0)) {
        _swift_bridgeObjectRelease(param_4);
      }
      else {
        if (uVar17 < (ulong)IVar18._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100290f80);
          (*pcVar3)();
        }
        SVar26.bridgeObject = param_3;
        SVar26.str = pcVar16;
        pvVar14 = param_4;
        SVar7 = Swift::String::get_subscript((Range<Index>)IVar18._byteNumber,SVar26);
        _swift_bridgeObjectRelease(param_4);
        puVar8 = local_58;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar10 = local_58;
        if (((ulong)puVar8 & 1) == 0) {
          puVar10 = (undefined *)0x0;
          FUN_100291294(0,*(long *)(local_58 + 0x10) + 1,1,local_58);
        }
        uVar15 = *(ulong *)(puVar10 + 0x10);
        local_58 = puVar10;
        if (*(ulong *)(puVar10 + 0x18) >> 1 <= uVar15) {
          local_58 = (undefined *)(ulong)(1 < *(ulong *)(puVar10 + 0x18));
          FUN_100291294(local_58,uVar15 + 1,1,puVar10);
        }
        *(ulong *)(local_58 + 0x10) = uVar15 + 1;
        *(undefined **)(local_58 + uVar15 * 0x20 + 0x20) = SVar7.unknown;
        *(char **)(local_58 + uVar15 * 0x20 + 0x28) = pcVar16;
        *(char **)(local_58 + uVar15 * 0x20 + 0x30) = param_3;
        *(void **)(local_58 + uVar15 * 0x20 + 0x38) = pvVar14;
        *(undefined **)(puVar4 + 0x10) = local_58;
      }
      goto LAB_100290f30;
    }
  }
  uVar17 = (ulong)param_3 & 0xffffffffffff;
  if (((ulong)param_4 & 0x2000000000000000) != 0) {
    uVar17 = uVar15;
  }
  uVar15 = 0xb;
  if ((uVar1 >> 0x1c & (uint)(((ulong)param_3 & 0x800000000000000) == 0)) == 0) {
    uVar15 = 7;
  }
  FUN_1002913d4(uVar15 | uVar17 << 0x10,puVar5,param_2 & 1,puVar4,param_3,param_4);
  _swift_bridgeObjectRelease(param_4);
  local_58 = *(undefined **)(puVar4 + 0x10);
LAB_100290f30:
  _swift_bridgeObjectRetain(local_58);
  _swift_release(puVar4);
  _swift_release(puVar5);
  return local_58;
}

