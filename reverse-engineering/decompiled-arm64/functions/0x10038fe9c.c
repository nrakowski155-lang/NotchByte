// rea decompile_all
// name: FUN_10038fe9c
// address: 0x10038fe9c
// body: available
// range: 0x10038fe9c-0x1003902af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_10038fe9c(long param_1,undefined *param_2,char *param_3,void *param_4)

{
  ulong uVar1;
  code *pcVar2;
  ulong uVar3;
  _StringGuts _Var4;
  void *pvVar5;
  char *pcVar6;
  ulong *puVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined *puVar14;
  void *pvVar15;
  String SVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  ulong local_c8;
  StaticString local_c0;
  __uint64 _Stack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  char *local_a0;
  void *pvStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  char local_70;
  ulong local_58;
  
  uVar12 = *(ulong *)(param_2 + 0x10);
  if (uVar12 == 0) {
    uVar11 = 0;
  }
  else {
    uVar10 = 0;
    pcVar8 = param_2 + 0x60;
    do {
      uVar11 = uVar10;
      if (*pcVar8 == '\a') break;
      uVar10 = uVar10 + 1;
      pcVar8 = pcVar8 + 0x48;
      uVar11 = uVar12;
    } while (uVar12 != uVar10);
  }
  uVar13 = *(ulong *)(param_1 + 0x10);
  uVar10 = 0;
  uVar9 = uVar10;
  if (uVar13 != 0) {
    pcVar8 = (char *)(param_1 + 0x60);
    do {
      uVar9 = uVar10;
      if (*pcVar8 == '\a') break;
      uVar10 = uVar10 + 1;
      pcVar8 = pcVar8 + 0x48;
      uVar9 = uVar13;
    } while (uVar13 != uVar10);
  }
  _Var4.unknown = param_2;
  _swift_bridgeObjectRetain(param_2);
  _swift_bridgeObjectRetain(param_1);
  do {
    if (uVar11 != uVar12) {
      if (uVar12 <= uVar11) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1003901a4);
        (*pcVar2)();
      }
      puVar7 = (ulong *)(param_2 + uVar11 * 0x48 + 0x20);
      puVar14 = (undefined *)puVar7[1];
      local_c8 = *puVar7;
      pvVar15 = (void *)puVar7[3];
      pcVar8 = (char *)puVar7[2];
      local_70 = (char)puVar7[8];
      uStack_88 = puVar7[5];
      local_90 = puVar7[4];
      uStack_78 = puVar7[7];
      uStack_80 = puVar7[6];
      local_b0 = local_c8;
      puStack_a8 = puVar14;
      local_a0 = pcVar8;
      pvStack_98 = pvVar15;
      if (local_70 != '\a') {
        local_c0.unknown = (undefined *)0x0;
        _Stack_b8 = 0xe000000000000000;
        Swift::_StringGuts::grow(0x24,_Var4);
        SVar17.bridgeObject = (void *)0xe600000000000000;
        SVar17.str = (char *)0x207865646e69;
        SVar22.bridgeObject = param_4;
        SVar22.str = param_3;
        Swift::String::append(SVar17,SVar22);
        local_58 = uVar11;
        goto LAB_100390218;
      }
      uVar10 = uVar11 + 1;
      uVar3 = uVar12;
      if (uVar10 != uVar12) {
        pcVar6 = param_2 + uVar11 * 0x48 + 0xa8;
        do {
          if ((long)uVar12 <= (long)uVar10) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x100390198);
            (*pcVar2)();
          }
          uVar3 = uVar10;
          if (*pcVar6 == '\a') break;
          uVar11 = uVar10 + 1;
          if (SCARRY8(uVar10,1)) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1,0x10039019c);
            (*pcVar2)();
          }
          uVar10 = uVar10 + 1;
          pcVar6 = pcVar6 + 0x48;
          uVar3 = uVar12;
        } while (uVar11 != uVar12);
      }
      pcVar2 = FUN_1003415b4;
      FUN_10033aa7c(&local_b0);
      pcVar6 = param_3;
      pvVar5 = param_4;
      uVar11 = uVar3;
      if (uVar9 != uVar13) goto joined_r0x000100390038;
      if (local_c8 == 0) {
        uVar10 = 0;
        goto LAB_100390144;
      }
LAB_100390124:
      _swift_unknownObjectRelease(local_c8);
      break;
    }
    local_c8 = 0;
    uVar10 = 0;
    puVar14 = (undefined *)0x0;
    pcVar8 = (char *)0x0;
    pvVar15 = (void *)0x0;
    pcVar2 = (code *)_Var4.unknown;
    pcVar6 = param_3;
    pvVar5 = param_4;
    uVar11 = uVar12;
    if (uVar9 == uVar13) goto LAB_100390144;
joined_r0x000100390038:
    param_4 = pvVar15;
    param_3 = pcVar8;
    _Var4.unknown = puVar14;
    if (uVar13 <= uVar9) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003901a0);
      (*pcVar2)();
    }
    puVar7 = (ulong *)(param_1 + 0x20 + uVar9 * 0x48);
    puStack_a8 = (undefined *)puVar7[1];
    uVar10 = *puVar7;
    pvStack_98 = (void *)puVar7[3];
    local_a0 = (char *)puVar7[2];
    local_70 = (char)puVar7[8];
    uStack_88 = puVar7[5];
    local_90 = puVar7[4];
    uStack_78 = puVar7[7];
    uStack_80 = puVar7[6];
    local_b0 = uVar10;
    if (local_70 != '\a') {
      local_c0.unknown = (undefined *)0x0;
      _Stack_b8 = 0xe000000000000000;
      Swift::_StringGuts::grow(0x24,(_StringGuts)pcVar2);
      SVar16.bridgeObject = (void *)0xe600000000000000;
      SVar16.str = (char *)0x207865646e69;
      SVar21.bridgeObject = pvVar5;
      SVar21.str = pcVar6;
      Swift::String::append(SVar16,SVar21);
      local_58 = uVar9;
LAB_100390218:
      pcVar8 = "";
      puVar14 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
      Swift::__print_unlocked
                (&local_58,&local_c0,&DAT_100732fa0,
                 PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                 PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                );
      SVar18.bridgeObject = (void *)0x80000001005bf680;
      SVar18.str = (char *)0xd00000000000001a;
      SVar23.bridgeObject = puVar14;
      SVar23.str = pcVar8;
      Swift::String::append(SVar18,SVar23);
      SVar19.bridgeObject = (void *)0xe800000000000000;
      SVar19.str = (char *)0x7365676e61525049;
      SVar24.bridgeObject = puVar14;
      SVar24.str = pcVar8;
      Swift::String::append(SVar19,SVar24);
      SVar20.bridgeObject = (void *)0x2;
      SVar20.str = (char *)0xb;
      Swift::_assertionFailure((StaticString)0x1005a93e0,SVar20,local_c0,_Stack_b8,0x5bf640);
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1003902b0);
      (*pcVar2)();
    }
    uVar3 = uVar9 + 1;
    uVar1 = uVar13;
    if (uVar3 != uVar13) {
      pcVar8 = (char *)(param_1 + 0xa8 + uVar9 * 0x48);
      do {
        if ((long)uVar13 <= (long)uVar3) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x100390194);
          (*pcVar2)();
        }
        uVar1 = uVar3;
        if (*pcVar8 == '\a') break;
        uVar3 = uVar3 + 1;
        pcVar8 = pcVar8 + 0x48;
        uVar1 = uVar13;
      } while (uVar13 != uVar3);
    }
    uVar9 = uVar1;
    FUN_10033aa7c(&local_b0,FUN_1003415b4);
    if (local_c8 == 0) {
LAB_100390144:
      _swift_bridgeObjectRelease(param_2);
      _swift_bridgeObjectRelease(param_1);
      if (uVar10 != 0) {
        _swift_unknownObjectRelease(uVar10);
        return 0;
      }
      return 1;
    }
    if (uVar10 == 0) goto LAB_100390124;
    uVar3 = local_c8;
    FUN_10034dfa0();
    _swift_unknownObjectRelease(local_c8);
    _swift_unknownObjectRelease(uVar10);
  } while ((uVar3 & 1) != 0);
  _swift_bridgeObjectRelease(param_2);
  _swift_bridgeObjectRelease(param_1);
  return 0;
}

