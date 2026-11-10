// rea decompile_all
// name: FUN_1001ab2ec
// address: 0x1001ab2ec
// body: available
// range: 0x1001ab2ec-0x1001ab63f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_1001ab2ec(byte param_1,long param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte bVar7;
  char *pcVar8;
  bool bVar9;
  Hasher HVar10;
  ulong uVar11;
  _StringGuts _Var12;
  ulong uVar13;
  undefined *puVar14;
  char *pcVar15;
  _StringGuts _Var16;
  String SVar17;
  undefined1 auStack_a8 [72];
  
  if (*(long *)(param_2 + 0x10) != 0) {
    Swift::Hasher::init(*(__int64 *)(param_2 + 0x28));
    pcVar15 = (char *)0x746f6f7465756c62;
    puVar1 = (undefined1 *)0xef65636976654468;
    if (param_1 != 4) {
      pcVar15 = (char *)0xd000000000000011;
      puVar1 = (undefined1 *)0x80000001005a1cd0;
    }
    HVar10.unknown = (undefined1 *)0xef656c62616c6961;
    pcVar8 = (char *)0x7641657461647075;
    if (param_1 != 3) {
      HVar10.unknown = puVar1;
      pcVar8 = pcVar15;
    }
    pcVar15 = (char *)0x79617274;
    if (param_1 != 1) {
      pcVar15 = (char *)0x7261646e656c6163;
    }
    puVar1 = (undefined1 *)0xe400000000000000;
    if (param_1 != 1) {
      puVar1 = (undefined1 *)0xe800000000000000;
    }
    pcVar2 = (char *)0x616964656d;
    if (param_1 != 0) {
      pcVar2 = pcVar15;
    }
    puVar6 = &DAT_e500000000000000;
    if (param_1 != 0) {
      puVar6 = puVar1;
    }
    if (param_1 < 3) {
      HVar10.unknown = puVar6;
      pcVar8 = pcVar2;
    }
    SVar17.bridgeObject = HVar10.unknown;
    SVar17.str = pcVar8;
    Swift::String::hash((Hasher)auStack_a8,SVar17);
    _swift_bridgeObjectRelease();
    uVar11 = Swift::Hasher::_finalize(HVar10);
    uVar13 = -1L << ((ulong)*(byte *)(param_2 + 0x20) & 0x3f);
    uVar11 = uVar11 & (uVar13 ^ 0xffffffffffffffff);
    if ((*(ulong *)(param_2 + 0x38 + (uVar11 >> 3 & 0xffffffffffffff8)) >> (uVar11 & 0x3f) & 1) != 0
       ) {
      do {
        bVar7 = *(byte *)(*(long *)(param_2 + 0x30) + uVar11);
        if (bVar7 < 3) {
          if (bVar7 == 0) {
            _Var12.unknown = (undefined *)0x616964656d;
            _Var16.unknown = &DAT_e500000000000000;
          }
          else {
            _Var12.unknown = (undefined *)0x79617274;
            if (bVar7 != 1) {
              _Var12.unknown = (undefined *)0x7261646e656c6163;
            }
            _Var16.unknown = (undefined *)0xe400000000000000;
            if (bVar7 != 1) {
              _Var16.unknown = (undefined *)0xe800000000000000;
            }
          }
        }
        else if (bVar7 == 3) {
          _Var12.unknown = (undefined *)0x7641657461647075;
          _Var16.unknown = (undefined *)0xef656c62616c6961;
        }
        else {
          _Var12.unknown = (undefined *)0x746f6f7465756c62;
          if (bVar7 != 4) {
            _Var12.unknown = (undefined *)0xd000000000000011;
          }
          _Var16.unknown = (undefined *)0xef65636976654468;
          if (bVar7 != 4) {
            _Var16.unknown = (undefined1 *)0x80000001005a1cd0;
          }
        }
        puVar14 = (undefined *)0x746f6f7465756c62;
        if (param_1 != 4) {
          puVar14 = (undefined *)0xd000000000000011;
        }
        puVar1 = (undefined1 *)0xef65636976654468;
        if (param_1 != 4) {
          puVar1 = (undefined1 *)0x80000001005a1cd0;
        }
        puVar3 = (undefined *)0x7641657461647075;
        if (param_1 != 3) {
          puVar3 = puVar14;
        }
        puVar6 = (undefined1 *)0xef656c62616c6961;
        if (param_1 != 3) {
          puVar6 = puVar1;
        }
        puVar14 = (undefined *)0x79617274;
        if (param_1 != 1) {
          puVar14 = (undefined *)0x7261646e656c6163;
        }
        puVar1 = (undefined1 *)0xe400000000000000;
        if (param_1 != 1) {
          puVar1 = (undefined1 *)0xe800000000000000;
        }
        puVar4 = (undefined *)0x616964656d;
        if (param_1 != 0) {
          puVar4 = puVar14;
        }
        puVar5 = &DAT_e500000000000000;
        if (param_1 != 0) {
          puVar5 = puVar1;
        }
        if (param_1 < 3) {
          puVar6 = puVar5;
          puVar3 = puVar4;
        }
        if ((_Var12.unknown == puVar3) && (_Var16.unknown == puVar6)) {
          _swift_bridgeObjectRelease(_Var16.unknown);
          _swift_bridgeObjectRelease(puVar6);
          return 1;
        }
        bVar9 = Swift::_stringCompareWithSmolCheck
                          (_Var12,_Var16,(_StringComparisonResult)(__int8)puVar3);
        _swift_bridgeObjectRelease(_Var16.unknown);
        _swift_bridgeObjectRelease(puVar6);
        if (bVar9) {
          return 1;
        }
        uVar11 = uVar11 + 1 & ~uVar13;
      } while ((*(ulong *)(param_2 + 0x38 + (uVar11 >> 3 & 0xffffffffffffff8)) >> (uVar11 & 0x3f) &
               1) != 0);
      return 0;
    }
  }
  return 0;
}

