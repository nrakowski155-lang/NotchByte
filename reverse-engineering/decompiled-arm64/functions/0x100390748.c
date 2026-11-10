// rea decompile_all
// name: FUN_100390748
// address: 0x100390748
// body: available
// range: 0x100390748-0x100390b6b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100390748(undefined *param_1,code *param_2,char *param_3,undefined *param_4)

{
  bool bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined8 *puVar4;
  char *pcVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  _StringGuts _Var10;
  _StringGuts _Var11;
  undefined *puVar12;
  ulong uVar13;
  ulong uVar14;
  char *pcVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  StaticString local_c0;
  __uint64 _Stack_b8;
  char *local_b0;
  undefined *puStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined1 local_70;
  ulong local_58;
  
  uVar6 = *(ulong *)(param_2 + 0x10);
  uVar13 = 0;
  uVar14 = uVar13;
  if (uVar6 != 0) {
    pcVar3 = param_2 + 0x60;
    do {
      uVar14 = uVar13;
      if (*pcVar3 == (code)0x1) break;
      uVar13 = uVar13 + 1;
      pcVar3 = pcVar3 + 0x48;
      uVar14 = uVar6;
    } while (uVar6 != uVar13);
  }
  uVar13 = *(ulong *)(param_1 + 0x10);
  if (uVar13 == 0) {
    uVar8 = 0;
  }
  else {
    uVar9 = 0;
    pcVar15 = param_1 + 0x60;
    do {
      uVar8 = uVar9;
      if (*pcVar15 == '\x01') break;
      uVar9 = uVar9 + 1;
      pcVar15 = pcVar15 + 0x48;
      uVar8 = uVar13;
    } while (uVar13 != uVar9);
  }
  pcVar3 = param_2;
  _swift_bridgeObjectRetain(param_2);
  _swift_bridgeObjectRetain(param_1);
  if (uVar14 == uVar6) goto LAB_100390848;
LAB_10039086c:
  if (uVar6 <= uVar14) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100390a54);
    (*pcVar3)();
  }
  pcVar2 = param_2 + uVar14 * 0x48 + 0x20;
  local_70 = pcVar2[0x40];
  _Var10.unknown = *(undefined **)(pcVar2 + 8);
  _Var11.unknown = *(undefined **)pcVar2;
  uStack_98 = *(undefined8 *)(pcVar2 + 0x18);
  uStack_a0 = *(undefined8 *)(pcVar2 + 0x10);
  uStack_88 = *(undefined8 *)(pcVar2 + 0x28);
  local_90 = *(undefined8 *)(pcVar2 + 0x20);
  uStack_78 = *(undefined8 *)(pcVar2 + 0x38);
  uStack_80 = *(undefined8 *)(pcVar2 + 0x30);
  local_b0 = _Var11.unknown;
  puStack_a8 = _Var10.unknown;
  if (local_70 != (code)0x1) {
    local_c0.unknown = (undefined *)0x0;
    _Stack_b8 = 0xe000000000000000;
    Swift::_StringGuts::grow(0x24,(_StringGuts)pcVar3);
    SVar17.bridgeObject = (void *)0xe600000000000000;
    SVar17.str = (char *)0x207865646e69;
    SVar22.bridgeObject = param_4;
    SVar22.str = param_3;
    Swift::String::append(SVar17,SVar22);
    local_58 = uVar14;
LAB_100390ac8:
    pcVar15 = "";
    puVar12 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
    Swift::__print_unlocked
              (&local_58,&local_c0,&DAT_100732ff0,
               PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
               PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
              );
    SVar18.bridgeObject = (void *)0x80000001005bf680;
    SVar18.str = (char *)0xd00000000000001a;
    SVar23.bridgeObject = puVar12;
    SVar23.str = pcVar15;
    Swift::String::append(SVar18,SVar23);
    SVar19.bridgeObject = (void *)0xee00736573736572;
    SVar19.str = (char *)0x6464416c69616d45;
    SVar24.bridgeObject = puVar12;
    SVar24.str = pcVar15;
    Swift::String::append(SVar19,SVar24);
    SVar20.bridgeObject = (void *)0x2;
    SVar20.str = (char *)0xb;
    Swift::_assertionFailure((StaticString)0x1005a93e0,SVar20,local_c0,_Stack_b8,0x5bf640);
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100390b6c);
    (*pcVar3)();
  }
  uVar9 = uVar14 + 1;
  uVar7 = uVar6;
  if (uVar9 != uVar6) {
    pcVar3 = param_2 + uVar14 * 0x48 + 0xa8;
    do {
      if ((long)uVar6 <= (long)uVar9) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100390a48);
        (*pcVar3)();
      }
      uVar7 = uVar9;
      if (*pcVar3 == (code)0x1) break;
      uVar14 = uVar9 + 1;
      if (SCARRY8(uVar9,1)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100390a4c);
        (*pcVar3)();
      }
      uVar9 = uVar9 + 1;
      pcVar3 = pcVar3 + 0x48;
      uVar7 = uVar6;
    } while (uVar14 != uVar6);
  }
  pcVar3 = FUN_1003415b4;
  FUN_10033aa7c(&local_b0);
  uVar14 = uVar7;
  uVar9 = uVar8;
  if (uVar8 == uVar13) {
    if (_Var10.unknown == (undefined *)0x0) {
      puVar12 = (undefined *)0x0;
LAB_1003909f4:
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease(param_1);
      if (puVar12 == (undefined *)0x0) {
        return 1;
      }
    }
    else {
LAB_1003909d8:
      _swift_bridgeObjectRelease(_Var10.unknown);
LAB_1003909e0:
      _swift_bridgeObjectRelease(param_2);
      puVar12 = param_1;
    }
    _swift_bridgeObjectRelease(puVar12);
    return 0;
  }
  do {
    if (uVar13 <= uVar9) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100390a50);
      (*pcVar3)();
    }
    puVar4 = (undefined8 *)(param_1 + uVar9 * 0x48 + 0x20);
    local_70 = *(code *)(puVar4 + 8);
    puVar12 = (undefined *)puVar4[1];
    pcVar15 = (char *)*puVar4;
    uStack_98 = puVar4[3];
    uStack_a0 = puVar4[2];
    uStack_88 = puVar4[5];
    local_90 = puVar4[4];
    uStack_78 = puVar4[7];
    uStack_80 = puVar4[6];
    local_b0 = pcVar15;
    puStack_a8 = puVar12;
    if (local_70 != (code)0x1) {
      local_c0.unknown = (undefined *)0x0;
      _Stack_b8 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x24,(_StringGuts)pcVar3);
      SVar16.bridgeObject = (void *)0xe600000000000000;
      SVar16.str = (char *)0x207865646e69;
      SVar21.bridgeObject = param_4;
      SVar21.str = param_3;
      Swift::String::append(SVar16,SVar21);
      local_58 = uVar9;
      goto LAB_100390ac8;
    }
    uVar7 = uVar9 + 1;
    uVar8 = uVar13;
    if (uVar7 != uVar13) {
      pcVar5 = param_1 + uVar9 * 0x48 + 0xa8;
      do {
        if ((long)uVar13 <= (long)uVar7) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(1,0x100390a44);
          (*pcVar3)();
        }
        uVar8 = uVar7;
        if (*pcVar5 == '\x01') break;
        uVar7 = uVar7 + 1;
        pcVar5 = pcVar5 + 0x48;
        uVar8 = uVar13;
      } while (uVar13 != uVar7);
    }
    pcVar3 = FUN_1003415b4;
    FUN_10033aa7c(&local_b0);
    if (_Var10.unknown == (undefined *)0x0) goto LAB_1003909f4;
    if (puVar12 == (undefined *)0x0) goto LAB_1003909d8;
    if ((_Var11.unknown == pcVar15) && (_Var10.unknown == puVar12)) {
      _swift_bridgeObjectRelease(_Var10.unknown);
      _swift_bridgeObjectRelease(puVar12);
    }
    else {
      pcVar3 = (code *)_Var10.unknown;
      param_4 = puVar12;
      bVar1 = Swift::_stringCompareWithSmolCheck
                        (_Var11,_Var10,(_StringComparisonResult)(__int8)pcVar15);
      _swift_bridgeObjectRelease(_Var10.unknown);
      _swift_bridgeObjectRelease(puVar12);
      param_3 = pcVar15;
      if (!bVar1) goto LAB_1003909e0;
    }
    if (uVar14 != uVar6) goto LAB_10039086c;
LAB_100390848:
    _Var10.unknown = (undefined *)0x0;
    _Var11.unknown = (undefined *)0x0;
    puVar12 = (undefined *)0x0;
    uVar14 = uVar6;
    uVar9 = uVar8;
    if (uVar8 == uVar13) goto LAB_1003909f4;
  } while( true );
}

