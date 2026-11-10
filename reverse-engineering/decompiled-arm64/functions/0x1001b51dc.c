// rea decompile_all
// name: FUN_1001b51dc
// address: 0x1001b51dc
// body: available
// range: 0x1001b51dc-0x1001b5587 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1001b51dc(undefined1 *param_1,ulong param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  byte bVar7;
  char *pcVar8;
  bool bVar9;
  Hasher HVar10;
  ulong uVar11;
  _StringGuts _Var12;
  undefined8 uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined *puVar16;
  char *pcVar17;
  undefined8 *unaff_x20;
  _StringGuts _Var18;
  undefined1 *puVar19;
  String SVar20;
  undefined8 local_a8 [9];
  
  puVar19 = (undefined1 *)*unaff_x20;
  Swift::Hasher::init(*(__int64 *)(puVar19 + 0x28));
  uVar1 = (uint)param_2 & 0xff;
  pcVar17 = (char *)0x746f6f7465756c62;
  puVar2 = (undefined1 *)0xef65636976654468;
  if (uVar1 != 4) {
    pcVar17 = (char *)0xd000000000000011;
    puVar2 = (undefined1 *)0x80000001005a1cd0;
  }
  HVar10.unknown = (undefined1 *)0xef656c62616c6961;
  pcVar8 = (char *)0x7641657461647075;
  if (uVar1 != 3) {
    HVar10.unknown = puVar2;
    pcVar8 = pcVar17;
  }
  pcVar17 = (char *)0x79617274;
  if (uVar1 != 1) {
    pcVar17 = (char *)0x7261646e656c6163;
  }
  puVar2 = (undefined1 *)0xe400000000000000;
  if (uVar1 != 1) {
    puVar2 = (undefined1 *)0xe800000000000000;
  }
  bVar9 = (param_2 & 0xff) != 0;
  pcVar3 = (char *)0x616964656d;
  if (bVar9) {
    pcVar3 = pcVar17;
  }
  puVar14 = &DAT_e500000000000000;
  if (bVar9) {
    puVar14 = puVar2;
  }
  if (uVar1 < 3) {
    HVar10.unknown = puVar14;
    pcVar8 = pcVar3;
  }
  _swift_bridgeObjectRetain(puVar19);
  SVar20.bridgeObject = HVar10.unknown;
  SVar20.str = pcVar8;
  Swift::String::hash((Hasher)local_a8,SVar20);
  _swift_bridgeObjectRelease();
  uVar11 = Swift::Hasher::_finalize(HVar10);
  uVar15 = -1L << ((ulong)(byte)puVar19[0x20] & 0x3f);
  uVar11 = uVar11 & (uVar15 ^ 0xffffffffffffffff);
  if ((*(ulong *)(puVar19 + (uVar11 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar11 & 0x3f) & 1) != 0)
  {
    do {
      bVar7 = *(byte *)(*(long *)(puVar19 + 0x30) + uVar11);
      if (bVar7 < 3) {
        if (bVar7 == 0) {
          _Var12.unknown = (undefined *)0x616964656d;
          _Var18.unknown = &DAT_e500000000000000;
        }
        else {
          _Var12.unknown = (undefined *)0x79617274;
          if (bVar7 != 1) {
            _Var12.unknown = (undefined *)0x7261646e656c6163;
          }
          _Var18.unknown = (undefined *)0xe400000000000000;
          if (bVar7 != 1) {
            _Var18.unknown = (undefined *)0xe800000000000000;
          }
        }
      }
      else if (bVar7 == 3) {
        _Var12.unknown = (undefined *)0x7641657461647075;
        _Var18.unknown = (undefined *)0xef656c62616c6961;
      }
      else {
        _Var12.unknown = (undefined *)0x746f6f7465756c62;
        if (bVar7 != 4) {
          _Var12.unknown = (undefined *)0xd000000000000011;
        }
        _Var18.unknown = (undefined *)0xef65636976654468;
        if (bVar7 != 4) {
          _Var18.unknown = (undefined1 *)0x80000001005a1cd0;
        }
      }
      uVar1 = (uint)param_2 & 0xff;
      puVar16 = (undefined *)0x746f6f7465756c62;
      if (uVar1 != 4) {
        puVar16 = (undefined *)0xd000000000000011;
      }
      puVar2 = (undefined1 *)0xef65636976654468;
      if (uVar1 != 4) {
        puVar2 = (undefined1 *)0x80000001005a1cd0;
      }
      puVar4 = (undefined *)0x7641657461647075;
      if (uVar1 != 3) {
        puVar4 = puVar16;
      }
      puVar14 = (undefined1 *)0xef656c62616c6961;
      if (uVar1 != 3) {
        puVar14 = puVar2;
      }
      puVar16 = (undefined *)0x79617274;
      if (uVar1 != 1) {
        puVar16 = (undefined *)0x7261646e656c6163;
      }
      puVar2 = (undefined1 *)0xe400000000000000;
      if (uVar1 != 1) {
        puVar2 = (undefined1 *)0xe800000000000000;
      }
      bVar9 = (param_2 & 0xff) != 0;
      puVar5 = (undefined *)0x616964656d;
      if (bVar9) {
        puVar5 = puVar16;
      }
      puVar6 = &DAT_e500000000000000;
      if (bVar9) {
        puVar6 = puVar2;
      }
      if (uVar1 < 3) {
        puVar14 = puVar6;
        puVar4 = puVar5;
      }
      if ((_Var12.unknown == puVar4) && (_Var18.unknown == puVar14)) {
        _swift_bridgeObjectRelease(puVar19);
        _swift_bridgeObjectRelease(_Var18.unknown);
LAB_1001b5550:
        _swift_bridgeObjectRelease(puVar14);
        uVar13 = 0;
        param_2 = (ulong)*(byte *)(*(long *)(puVar19 + 0x30) + uVar11);
        goto LAB_1001b5560;
      }
      bVar9 = Swift::_stringCompareWithSmolCheck
                        (_Var12,_Var18,(_StringComparisonResult)(__int8)puVar4);
      _swift_bridgeObjectRelease(_Var18.unknown);
      _swift_bridgeObjectRelease(puVar14);
      puVar14 = puVar19;
      if (bVar9) goto LAB_1001b5550;
      uVar11 = uVar11 + 1 & ~uVar15;
    } while ((*(ulong *)(puVar19 + (uVar11 >> 3 & 0xffffffffffffff8) + 0x38) >> (uVar11 & 0x3f) & 1)
             != 0);
  }
  _swift_bridgeObjectRelease(puVar19);
  uVar13 = *unaff_x20;
  _swift_isUniquelyReferenced_nonNull_native(uVar13);
  local_a8[0] = *unaff_x20;
  FUN_1001b5720(param_2,uVar11,uVar13);
  *unaff_x20 = local_a8[0];
  uVar13 = 1;
LAB_1001b5560:
  *param_1 = (char)param_2;
  return uVar13;
}

