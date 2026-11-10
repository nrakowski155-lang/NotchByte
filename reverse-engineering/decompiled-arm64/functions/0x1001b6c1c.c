// rea decompile_all
// name: FUN_1001b6c1c
// address: 0x1001b6c1c
// body: available
// range: 0x1001b6c1c-0x1001b6fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_1001b6c1c(byte param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte bVar7;
  undefined1 uVar8;
  char *pcVar9;
  bool bVar10;
  Hasher HVar11;
  ulong uVar12;
  _StringGuts _Var13;
  ulong uVar14;
  undefined *puVar15;
  char *pcVar16;
  ulong *unaff_x20;
  _StringGuts _Var17;
  undefined1 *puVar18;
  String SVar19;
  ulong local_a8 [9];
  
  puVar18 = (undefined1 *)*unaff_x20;
  Swift::Hasher::init(*(__int64 *)(puVar18 + 0x28));
  pcVar16 = (char *)0x746f6f7465756c62;
  puVar1 = (undefined1 *)0xef65636976654468;
  if (param_1 != 4) {
    pcVar16 = (char *)0xd000000000000011;
    puVar1 = (undefined1 *)0x80000001005a1cd0;
  }
  HVar11.unknown = (undefined1 *)0xef656c62616c6961;
  pcVar9 = (char *)0x7641657461647075;
  if (param_1 != 3) {
    HVar11.unknown = puVar1;
    pcVar9 = pcVar16;
  }
  pcVar16 = (char *)0x79617274;
  if (param_1 != 1) {
    pcVar16 = (char *)0x7261646e656c6163;
  }
  puVar1 = (undefined1 *)0xe400000000000000;
  if (param_1 != 1) {
    puVar1 = (undefined1 *)0xe800000000000000;
  }
  pcVar2 = (char *)0x616964656d;
  if (param_1 != 0) {
    pcVar2 = pcVar16;
  }
  puVar6 = &DAT_e500000000000000;
  if (param_1 != 0) {
    puVar6 = puVar1;
  }
  if (param_1 < 3) {
    HVar11.unknown = puVar6;
    pcVar9 = pcVar2;
  }
  _swift_bridgeObjectRetain(puVar18);
  SVar19.bridgeObject = HVar11.unknown;
  SVar19.str = pcVar9;
  Swift::String::hash((Hasher)local_a8,SVar19);
  _swift_bridgeObjectRelease();
  uVar12 = Swift::Hasher::_finalize(HVar11);
  uVar14 = -1L << ((ulong)(byte)puVar18[0x20] & 0x3f);
  uVar12 = uVar12 & (uVar14 ^ 0xffffffffffffffff);
  if ((*(ulong *)(puVar18 + (uVar12 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar12 & 0x3f) & 1) != 0)
  {
    do {
      bVar7 = *(byte *)(*(long *)(puVar18 + 0x30) + uVar12);
      if (bVar7 < 3) {
        if (bVar7 == 0) {
          _Var13.unknown = (undefined *)0x616964656d;
          _Var17.unknown = &DAT_e500000000000000;
        }
        else {
          _Var13.unknown = (undefined *)0x79617274;
          if (bVar7 != 1) {
            _Var13.unknown = (undefined *)0x7261646e656c6163;
          }
          _Var17.unknown = (undefined *)0xe400000000000000;
          if (bVar7 != 1) {
            _Var17.unknown = (undefined *)0xe800000000000000;
          }
        }
      }
      else if (bVar7 == 3) {
        _Var13.unknown = (undefined *)0x7641657461647075;
        _Var17.unknown = (undefined *)0xef656c62616c6961;
      }
      else {
        _Var13.unknown = (undefined *)0x746f6f7465756c62;
        if (bVar7 != 4) {
          _Var13.unknown = (undefined *)0xd000000000000011;
        }
        _Var17.unknown = (undefined *)0xef65636976654468;
        if (bVar7 != 4) {
          _Var17.unknown = (undefined1 *)0x80000001005a1cd0;
        }
      }
      puVar15 = (undefined *)0x746f6f7465756c62;
      if (param_1 != 4) {
        puVar15 = (undefined *)0xd000000000000011;
      }
      puVar1 = (undefined1 *)0xef65636976654468;
      if (param_1 != 4) {
        puVar1 = (undefined1 *)0x80000001005a1cd0;
      }
      puVar3 = (undefined *)0x7641657461647075;
      if (param_1 != 3) {
        puVar3 = puVar15;
      }
      puVar6 = (undefined1 *)0xef656c62616c6961;
      if (param_1 != 3) {
        puVar6 = puVar1;
      }
      puVar15 = (undefined *)0x79617274;
      if (param_1 != 1) {
        puVar15 = (undefined *)0x7261646e656c6163;
      }
      puVar1 = (undefined1 *)0xe400000000000000;
      if (param_1 != 1) {
        puVar1 = (undefined1 *)0xe800000000000000;
      }
      puVar4 = (undefined *)0x616964656d;
      if (param_1 != 0) {
        puVar4 = puVar15;
      }
      puVar5 = &DAT_e500000000000000;
      if (param_1 != 0) {
        puVar5 = puVar1;
      }
      if (param_1 < 3) {
        puVar6 = puVar5;
        puVar3 = puVar4;
      }
      if ((_Var13.unknown == puVar3) && (_Var17.unknown == puVar6)) {
        _swift_bridgeObjectRelease(puVar18);
        _swift_bridgeObjectRelease(_Var17.unknown);
        puVar18 = puVar6;
LAB_1001b6f64:
        _swift_bridgeObjectRelease(puVar18);
        uVar14 = *unaff_x20;
        _swift_isUniquelyReferenced_nonNull_native();
        local_a8[0] = *unaff_x20;
        if ((uVar14 & 1) == 0) {
          FUN_1001b5c98();
        }
        uVar8 = *(undefined1 *)(*(long *)(local_a8[0] + 0x30) + uVar12);
        FUN_1001b714c(uVar12);
        *unaff_x20 = local_a8[0];
        return uVar8;
      }
      bVar10 = Swift::_stringCompareWithSmolCheck
                         (_Var13,_Var17,(_StringComparisonResult)(__int8)puVar3);
      _swift_bridgeObjectRelease(_Var17.unknown);
      _swift_bridgeObjectRelease(puVar6);
      if (bVar10) goto LAB_1001b6f64;
      uVar12 = uVar12 + 1 & ~uVar14;
    } while ((*(ulong *)(puVar18 + (uVar12 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar12 & 0x3f) & 1)
             != 0);
  }
  _swift_bridgeObjectRelease(puVar18);
  return 6;
}

