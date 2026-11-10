// rea decompile_all
// name: FUN_1000adcbc
// address: 0x1000adcbc
// body: available
// range: 0x1000adcbc-0x1000ae0d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined *
FUN_1000adcbc(long param_1,uint param_2,code *param_3,undefined8 param_4,char *param_5,void *param_6
             )

{
  uint uVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  Substring SVar6;
  undefined *puVar7;
  undefined *puVar8;
  void *pvVar10;
  ulong uVar11;
  char *pcVar12;
  ulong uVar13;
  long unaff_x21;
  Index IVar14;
  Index after;
  Index IVar15;
  Character CVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  char *pcVar9;
  
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1000ae090);
    (*pcVar2)();
  }
  puVar3 = &DAT_10070b478;
  _swift_allocObject(&DAT_10070b478,0x18,7);
  *(undefined **)(puVar3 + 0x10) = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar4 = &DAT_10070b4a0;
  _swift_allocObject(&DAT_10070b4a0,0x18,7);
  *(undefined8 *)(puVar4 + 0x10) = 0xf;
  uVar11 = (ulong)param_6 >> 0x38 & 0xf;
  uVar1 = (uint)((ulong)param_6 >> 0x20);
  if (param_1 != 0) {
    uVar13 = (ulong)param_5 & 0xffffffffffff;
    if (((ulong)param_6 & 0x2000000000000000) != 0) {
      uVar13 = uVar11;
    }
    if (uVar13 != 0) {
      uVar11 = 0xb;
      if ((uVar1 >> 0x1c & (uint)(((ulong)param_5 & 0x800000000000000) == 0)) == 0) {
        uVar11 = 7;
      }
      pcVar12 = (char *)(uVar11 | uVar13 << 0x10);
      uVar13 = uVar13 << 2;
      after._byteNumber = 0xf;
      IVar14._byteNumber = 0xf;
      IVar15._byteNumber = 0xf;
      puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
      do {
        SVar18.bridgeObject = param_6;
        SVar18.str = param_5;
        CVar16 = Swift::String::get_subscript(after,SVar18);
        uVar11 = 0;
        (*param_3)();
        if (unaff_x21 != 0) {
          _swift_release(puVar3);
          _swift_release(puVar4);
          _swift_bridgeObjectRelease(CVar16.bridgeObject);
          _swift_bridgeObjectRelease(param_6);
          return puVar8;
        }
        _swift_bridgeObjectRelease(CVar16.bridgeObject);
        if ((uVar11 & 1) == 0) {
          SVar17.bridgeObject = param_6;
          SVar17.str = param_5;
          after = Swift::String::index(after,SVar17);
        }
        else if (((ulong)IVar14._byteNumber >> 0xe == (ulong)after._byteNumber >> 0xe) &&
                ((param_2 & 1) != 0)) {
          SVar19.bridgeObject = param_6;
          SVar19.str = param_5;
          IVar14 = Swift::String::index(after,SVar19);
          *(__int64 *)(puVar4 + 0x10) = IVar14._byteNumber;
          after = IVar14;
          IVar15 = IVar14;
        }
        else {
          if ((ulong)after._byteNumber >> 0xe < (ulong)IVar14._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x1000ae08c);
            (*pcVar2)();
          }
          SVar20.bridgeObject = param_5;
          SVar20.str = (char *)after._byteNumber;
          IVar15._byteNumber = after._byteNumber;
          pcVar9 = param_5;
          pvVar10 = param_6;
          SVar6 = Swift::String::get_subscript((Range<Index>)IVar14._byteNumber,SVar20);
          puVar5 = puVar8;
          _swift_isUniquelyReferenced_nonNull_native();
          puVar7 = puVar8;
          if (((ulong)puVar5 & 1) == 0) {
            puVar7 = (undefined *)0x0;
            FUN_10016f6f8(0,*(long *)(puVar8 + 0x10) + 1,1,puVar8);
          }
          uVar11 = *(ulong *)(puVar7 + 0x10);
          puVar8 = puVar7;
          if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar11) {
            puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
            FUN_10016f6f8(puVar8,uVar11 + 1,1,puVar7);
          }
          *(ulong *)(puVar8 + 0x10) = uVar11 + 1;
          *(undefined **)(puVar8 + uVar11 * 0x20 + 0x20) = SVar6.unknown;
          *(__int64 *)(puVar8 + uVar11 * 0x20 + 0x28) = IVar15._byteNumber;
          *(char **)(puVar8 + uVar11 * 0x20 + 0x30) = pcVar9;
          *(void **)(puVar8 + uVar11 * 0x20 + 0x38) = pvVar10;
          *(undefined **)(puVar3 + 0x10) = puVar8;
          SVar21.bridgeObject = param_6;
          SVar21.str = param_5;
          IVar14 = Swift::String::index(after,SVar21);
          *(__int64 *)(puVar4 + 0x10) = IVar14._byteNumber;
          after = IVar14;
          IVar15 = IVar14;
          if (*(long *)(puVar8 + 0x10) == param_1) break;
        }
      } while (uVar13 != (ulong)after._byteNumber >> 0xe);
      if (((ulong)IVar14._byteNumber >> 0xe == uVar13) && ((param_2 & 1) != 0)) {
        _swift_bridgeObjectRelease(param_6);
      }
      else {
        if (uVar13 < (ulong)IVar14._byteNumber >> 0xe) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1000ae094);
          (*pcVar2)();
        }
        SVar22.bridgeObject = param_5;
        SVar22.str = pcVar12;
        pvVar10 = param_6;
        SVar6 = Swift::String::get_subscript((Range<Index>)IVar15._byteNumber,SVar22);
        _swift_bridgeObjectRelease(param_6);
        puVar5 = puVar8;
        _swift_isUniquelyReferenced_nonNull_native();
        puVar7 = puVar8;
        if (((ulong)puVar5 & 1) == 0) {
          puVar7 = (undefined *)0x0;
          FUN_10016f6f8(0,*(long *)(puVar8 + 0x10) + 1,1,puVar8);
        }
        uVar11 = *(ulong *)(puVar7 + 0x10);
        puVar8 = puVar7;
        if (*(ulong *)(puVar7 + 0x18) >> 1 <= uVar11) {
          puVar8 = (undefined *)(ulong)(1 < *(ulong *)(puVar7 + 0x18));
          FUN_10016f6f8(puVar8,uVar11 + 1,1,puVar7);
        }
        *(ulong *)(puVar8 + 0x10) = uVar11 + 1;
        *(undefined **)(puVar8 + uVar11 * 0x20 + 0x20) = SVar6.unknown;
        *(char **)(puVar8 + uVar11 * 0x20 + 0x28) = pcVar12;
        *(char **)(puVar8 + uVar11 * 0x20 + 0x30) = param_5;
        *(void **)(puVar8 + uVar11 * 0x20 + 0x38) = pvVar10;
        *(undefined **)(puVar3 + 0x10) = puVar8;
      }
      _swift_bridgeObjectRetain(puVar8);
      _swift_release(puVar3);
      goto LAB_1000ae05c;
    }
  }
  uVar13 = (ulong)param_5 & 0xffffffffffff;
  if (((ulong)param_6 & 0x2000000000000000) != 0) {
    uVar13 = uVar11;
  }
  uVar11 = 0xb;
  if ((uVar1 >> 0x1c & (uint)(((ulong)param_5 & 0x800000000000000) == 0)) == 0) {
    uVar11 = 7;
  }
  FUN_1000ae0d4(uVar11 | uVar13 << 0x10,puVar4,param_2 & 1,puVar3,param_5,param_6);
  _swift_bridgeObjectRelease(param_6);
  puVar8 = *(undefined **)(puVar3 + 0x10);
  _swift_bridgeObjectRetain(puVar8);
  _swift_release(puVar3);
LAB_1000ae05c:
  _swift_release(puVar4);
  return puVar8;
}

