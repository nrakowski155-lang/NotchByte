// rea decompile_all
// name: FUN_1001b5720
// address: 0x1001b5720
// body: available
// range: 0x1001b5720-0x1001b5af3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b5720(byte param_1,ulong param_2,ulong param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  ulong uVar7;
  byte bVar8;
  char *pcVar9;
  code *pcVar10;
  bool bVar11;
  Hasher HVar12;
  _StringGuts _Var13;
  ulong uVar14;
  long lVar15;
  undefined *puVar16;
  char *pcVar17;
  long *unaff_x20;
  _StringGuts _Var18;
  long lVar19;
  String SVar20;
  undefined1 auStack_a8 [72];
  
  uVar14 = *(ulong *)(*unaff_x20 + 0x10);
  uVar7 = *(ulong *)(*unaff_x20 + 0x18);
  if ((uVar7 <= uVar14) || ((param_3 & 1) == 0)) {
    if ((param_3 & 1) == 0) {
      if (uVar14 < uVar7) {
        FUN_1001b5c98();
        goto LAB_1001b5a70;
      }
      FUN_1001b5fd0(uVar14 + 1);
    }
    else {
      FUN_1001b65c4(uVar14 + 1);
    }
    lVar19 = *unaff_x20;
    Swift::Hasher::init(*(__int64 *)(lVar19 + 0x28));
    pcVar17 = (char *)0x746f6f7465756c62;
    puVar1 = (undefined1 *)0xef65636976654468;
    if (param_1 != 4) {
      pcVar17 = (char *)0xd000000000000011;
      puVar1 = (undefined1 *)0x80000001005a1cd0;
    }
    HVar12.unknown = (undefined1 *)0xef656c62616c6961;
    pcVar9 = (char *)0x7641657461647075;
    if (param_1 != 3) {
      HVar12.unknown = puVar1;
      pcVar9 = pcVar17;
    }
    pcVar17 = (char *)0x79617274;
    if (param_1 != 1) {
      pcVar17 = (char *)0x7261646e656c6163;
    }
    puVar1 = (undefined1 *)0xe400000000000000;
    if (param_1 != 1) {
      puVar1 = (undefined1 *)0xe800000000000000;
    }
    pcVar2 = (char *)0x616964656d;
    if (param_1 != 0) {
      pcVar2 = pcVar17;
    }
    puVar6 = &DAT_e500000000000000;
    if (param_1 != 0) {
      puVar6 = puVar1;
    }
    if (param_1 < 3) {
      HVar12.unknown = puVar6;
      pcVar9 = pcVar2;
    }
    SVar20.bridgeObject = HVar12.unknown;
    SVar20.str = pcVar9;
    Swift::String::hash((Hasher)auStack_a8,SVar20);
    _swift_bridgeObjectRelease();
    param_2 = Swift::Hasher::_finalize(HVar12);
    uVar14 = -1L << ((ulong)*(byte *)(lVar19 + 0x20) & 0x3f);
    param_2 = param_2 & (uVar14 ^ 0xffffffffffffffff);
    if ((*(ulong *)(lVar19 + 0x38 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) & 1) !=
        0) {
      do {
        bVar8 = *(byte *)(*(long *)(lVar19 + 0x30) + param_2);
        if (bVar8 < 3) {
          if (bVar8 == 0) {
            _Var13.unknown = (undefined *)0x616964656d;
            _Var18.unknown = &DAT_e500000000000000;
          }
          else {
            _Var13.unknown = (undefined *)0x79617274;
            if (bVar8 != 1) {
              _Var13.unknown = (undefined *)0x7261646e656c6163;
            }
            _Var18.unknown = (undefined *)0xe400000000000000;
            if (bVar8 != 1) {
              _Var18.unknown = (undefined *)0xe800000000000000;
            }
          }
        }
        else if (bVar8 == 3) {
          _Var13.unknown = (undefined *)0x7641657461647075;
          _Var18.unknown = (undefined *)0xef656c62616c6961;
        }
        else {
          _Var13.unknown = (undefined *)0x746f6f7465756c62;
          if (bVar8 != 4) {
            _Var13.unknown = (undefined *)0xd000000000000011;
          }
          _Var18.unknown = (undefined *)0xef65636976654468;
          if (bVar8 != 4) {
            _Var18.unknown = (undefined1 *)0x80000001005a1cd0;
          }
        }
        puVar16 = (undefined *)0x746f6f7465756c62;
        if (param_1 != 4) {
          puVar16 = (undefined *)0xd000000000000011;
        }
        puVar1 = (undefined1 *)0xef65636976654468;
        if (param_1 != 4) {
          puVar1 = (undefined1 *)0x80000001005a1cd0;
        }
        puVar3 = (undefined *)0x7641657461647075;
        if (param_1 != 3) {
          puVar3 = puVar16;
        }
        puVar6 = (undefined1 *)0xef656c62616c6961;
        if (param_1 != 3) {
          puVar6 = puVar1;
        }
        puVar16 = (undefined *)0x79617274;
        if (param_1 != 1) {
          puVar16 = (undefined *)0x7261646e656c6163;
        }
        puVar1 = (undefined1 *)0xe400000000000000;
        if (param_1 != 1) {
          puVar1 = (undefined1 *)0xe800000000000000;
        }
        puVar4 = (undefined *)0x616964656d;
        if (param_1 != 0) {
          puVar4 = puVar16;
        }
        puVar5 = &DAT_e500000000000000;
        if (param_1 != 0) {
          puVar5 = puVar1;
        }
        if (param_1 < 3) {
          puVar6 = puVar5;
          puVar3 = puVar4;
        }
        if ((_Var13.unknown == puVar3) && (_Var18.unknown == puVar6)) {
          _swift_bridgeObjectRelease(_Var18.unknown);
          _swift_bridgeObjectRelease(puVar6);
LAB_1001b5ae4:
          Swift::_ELEMENT_TYPE_OF_SET_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1,0x1001b5af4);
          (*pcVar10)();
        }
        bVar11 = Swift::_stringCompareWithSmolCheck
                           (_Var13,_Var18,(_StringComparisonResult)(__int8)puVar3);
        _swift_bridgeObjectRelease(_Var18.unknown);
        _swift_bridgeObjectRelease(puVar6);
        if (bVar11) goto LAB_1001b5ae4;
        param_2 = param_2 + 1 & ~uVar14;
      } while ((*(ulong *)(lVar19 + 0x38 + (param_2 >> 3 & 0xffffffffffffff8)) >> (param_2 & 0x3f) &
               1) != 0);
    }
  }
LAB_1001b5a70:
  lVar15 = *unaff_x20;
  lVar19 = lVar15 + (param_2 >> 6) * 8;
  *(ulong *)(lVar19 + 0x38) = *(ulong *)(lVar19 + 0x38) | 1L << (param_2 & 0x3f);
  *(byte *)(*(long *)(lVar15 + 0x30) + param_2) = param_1;
  if (!SCARRY8(*(long *)(lVar15 + 0x10),1)) {
    *(long *)(lVar15 + 0x10) = *(long *)(lVar15 + 0x10) + 1;
    return;
  }
                    /* WARNING: Does not return */
  pcVar10 = (code *)SoftwareBreakpoint(1,0x1001b5ad4);
  (*pcVar10)();
}

