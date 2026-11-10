// rea decompile_all
// name: FUN_1000b052c
// address: 0x1000b052c
// body: available
// range: 0x1000b052c-0x1000b08f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_1000b052c(long param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  code *pcVar5;
  bool bVar6;
  _SetStorage *this;
  undefined *puVar7;
  Hasher HVar8;
  ulong uVar9;
  _StringGuts _Var10;
  undefined *puVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 *puVar14;
  char *pcVar15;
  ulong uVar16;
  undefined *puVar17;
  undefined1 *puVar18;
  ulong uVar19;
  undefined *capacity;
  ulong uVar20;
  _StringGuts _Var21;
  undefined *puVar22;
  undefined1 *puVar23;
  String SVar24;
  undefined1 auStack_a8 [72];
  
  capacity = *(undefined **)(param_1 + 0x10);
  puVar7 = PTR___swiftEmptySetSingleton_1007028f8;
  if (capacity != (undefined *)0x0) {
    this = (_SetStorage *)&DAT_100763ca0;
    FUN_1000025c4();
    puVar7 = capacity;
    Swift::_SetStorage::_allocate(this,(__int64)capacity);
    puVar22 = (undefined *)0x0;
    puVar23 = (undefined1 *)0x80000001005a1cd0;
    do {
      bVar3 = puVar22[param_1 + 0x20];
      puVar22 = puVar22 + 1;
      Swift::Hasher::init(*(__int64 *)(puVar7 + 0x28));
      pcVar15 = (char *)0x746f6f7465756c62;
      if (bVar3 != 4) {
        pcVar15 = (char *)0xd000000000000011;
      }
      puVar18 = (undefined1 *)0xef65636976654468;
      if (bVar3 != 4) {
        puVar18 = puVar23;
      }
      pcVar1 = (char *)0x7641657461647075;
      if (bVar3 != 3) {
        pcVar1 = pcVar15;
      }
      HVar8.unknown = (undefined1 *)0xef656c62616c6961;
      if (bVar3 != 3) {
        HVar8.unknown = puVar18;
      }
      pcVar15 = (char *)0x79617274;
      if (bVar3 != 1) {
        pcVar15 = (char *)0x7261646e656c6163;
      }
      puVar18 = (undefined1 *)0xe400000000000000;
      if (bVar3 != 1) {
        puVar18 = (undefined1 *)0xe800000000000000;
      }
      pcVar2 = (char *)0x616964656d;
      if (bVar3 != 0) {
        pcVar2 = pcVar15;
      }
      puVar14 = &DAT_e500000000000000;
      if (bVar3 != 0) {
        puVar14 = puVar18;
      }
      if (bVar3 < 3) {
        HVar8.unknown = puVar14;
        pcVar1 = pcVar2;
      }
      SVar24.bridgeObject = HVar8.unknown;
      SVar24.str = pcVar1;
      Swift::String::hash((Hasher)auStack_a8,SVar24);
      _swift_bridgeObjectRelease();
      uVar9 = Swift::Hasher::_finalize(HVar8);
      uVar12 = -1L << ((ulong)(byte)puVar7[0x20] & 0x3f);
      uVar9 = uVar9 & (uVar12 ^ 0xffffffffffffffff);
      uVar13 = uVar9 >> 6;
      uVar16 = *(ulong *)(puVar7 + uVar13 * 8 + 0x38);
      uVar19 = 1L << (uVar9 & 0x3f);
      uVar20 = uVar19 & uVar16;
      while (uVar20 != 0) {
        bVar4 = *(byte *)(*(long *)(puVar7 + 0x30) + uVar9);
        if (bVar4 < 3) {
          if (bVar4 == 0) {
            _Var21.unknown = &DAT_e500000000000000;
            _Var10.unknown = (undefined *)0x616964656d;
          }
          else {
            _Var10.unknown = (undefined *)0x79617274;
            if (bVar4 != 1) {
              _Var10.unknown = (undefined *)0x7261646e656c6163;
            }
            _Var21.unknown = (undefined1 *)0xe400000000000000;
            if (bVar4 != 1) {
              _Var21.unknown = (undefined1 *)0xe800000000000000;
            }
          }
          if (bVar3 < 3) goto LAB_1000b07e4;
LAB_1000b0710:
          puVar17 = (undefined *)0x746f6f7465756c62;
          if (bVar3 != 4) {
            puVar17 = (undefined *)0xd000000000000011;
          }
          puVar18 = (undefined1 *)0xef65636976654468;
          if (bVar3 != 4) {
            puVar18 = puVar23;
          }
          bVar6 = bVar3 == 3;
          puVar11 = (undefined *)0x7641657461647075;
          if (!bVar6) {
            puVar11 = puVar17;
          }
          puVar14 = (undefined1 *)0xef656c62616c6961;
LAB_1000b0810:
          if (!bVar6) {
            puVar14 = puVar18;
          }
          if (_Var10.unknown == puVar11) {
LAB_1000b081c:
            if (_Var21.unknown == puVar14) {
              _swift_bridgeObjectRelease(_Var21.unknown);
              _swift_bridgeObjectRelease(puVar14);
              goto LAB_1000b05a8;
            }
          }
        }
        else {
          if (bVar4 == 3) {
            _Var10.unknown = (undefined *)0x7641657461647075;
            uVar20 = 0x6c62616c6961;
LAB_1000b07d8:
            _Var21.unknown = (undefined *)(uVar20 | 0xef65000000000000);
          }
          else {
            if (bVar4 == 4) {
              _Var10.unknown = (undefined *)0x746f6f7465756c62;
              uVar20 = 0x636976654468;
              goto LAB_1000b07d8;
            }
            _Var10.unknown = (undefined *)0xd000000000000011;
            _Var21.unknown = puVar23;
          }
          if (2 < bVar3) goto LAB_1000b0710;
LAB_1000b07e4:
          if (bVar3 != 0) {
            bVar6 = bVar3 == 1;
            puVar11 = (undefined *)0x79617274;
            if (!bVar6) {
              puVar11 = (undefined *)0x7261646e656c6163;
            }
            puVar14 = (undefined1 *)0xe400000000000000;
            puVar18 = (undefined1 *)0xe800000000000000;
            goto LAB_1000b0810;
          }
          puVar14 = &DAT_e500000000000000;
          puVar11 = (undefined *)0x616964656d;
          if (_Var10.unknown == (undefined *)0x616964656d) goto LAB_1000b081c;
        }
        bVar6 = Swift::_stringCompareWithSmolCheck
                          (_Var10,_Var21,(_StringComparisonResult)(__int8)puVar11);
        _swift_bridgeObjectRelease(_Var21.unknown);
        _swift_bridgeObjectRelease(puVar14);
        if (bVar6) goto LAB_1000b05a8;
        uVar9 = uVar9 + 1 & ~uVar12;
        uVar13 = uVar9 >> 6;
        uVar16 = *(ulong *)(puVar7 + uVar13 * 8 + 0x38);
        uVar19 = 1L << (uVar9 & 0x3f);
        uVar20 = uVar16 & uVar19;
      }
      *(ulong *)(puVar7 + uVar13 * 8 + 0x38) = uVar19 | uVar16;
      *(byte *)(*(long *)(puVar7 + 0x30) + uVar9) = bVar3;
      if (SCARRY8(*(long *)(puVar7 + 0x10),1)) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x1000b08f8);
        (*pcVar5)();
      }
      *(long *)(puVar7 + 0x10) = *(long *)(puVar7 + 0x10) + 1;
LAB_1000b05a8:
    } while (puVar22 != capacity);
  }
  return puVar7;
}

