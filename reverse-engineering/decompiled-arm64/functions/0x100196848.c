// rea decompile_all
// name: FUN_100196848
// address: 0x100196848
// body: available
// range: 0x100196848-0x100196beb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100196848(long param_1,uint param_2,long *param_3)

{
  long lVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  code *pcVar5;
  ulong uVar6;
  undefined *puVar7;
  char *pcVar8;
  ulong uVar9;
  _StringGuts _Var10;
  char *pcVar11;
  undefined *puVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 uVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
  String SVar25;
  ulong local_80;
  ulong uStack_78;
  StaticString local_70;
  __uint64 _Stack_68;
  undefined *local_58;
  
  lVar15 = *(long *)(param_1 + 0x10);
  if (lVar15 == 0) {
    _swift_bridgeObjectRelease();
  }
  else {
    uVar19 = *(ulong *)(param_1 + 0x20);
    uVar18 = *(ulong *)(param_1 + 0x28);
    uVar4 = *(undefined8 *)(param_1 + 0x30);
    uVar20 = *(undefined8 *)(param_1 + 0x38);
    lVar17 = *param_3;
    _swift_bridgeObjectRetain(uVar18);
    _swift_bridgeObjectRetain(uVar20);
    _swift_bridgeObjectRetain(param_1);
    uVar6 = uVar19;
    uVar9 = uVar18;
    FUN_10000e920();
    lVar13 = *(long *)(lVar17 + 0x10);
    uVar14 = (ulong)~(uint)uVar9 & 1;
    lVar1 = lVar13 + uVar14;
    if (SCARRY8(lVar13,uVar14)) {
LAB_100196b38:
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(1,0x100196b3c);
      (*pcVar5)();
    }
    if (*(long *)(lVar17 + 0x18) < lVar1) {
      FUN_1001732f0(lVar1,param_2 & 1);
      uVar6 = uVar19;
      uVar14 = uVar18;
      FUN_10000e920();
      if (((uint)uVar9 & 1) != ((uint)uVar14 & 1)) {
LAB_100196908:
        Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100196918);
        (*pcVar5)();
      }
    }
    else if ((param_2 & 1) == 0) {
      FUN_10017128c();
    }
    if ((uVar9 & 1) == 0) {
      lVar13 = *param_3;
      lVar1 = lVar13 + (uVar6 >> 6) * 8;
      *(ulong *)(lVar1 + 0x40) = *(ulong *)(lVar1 + 0x40) | 1L << (uVar6 & 0x3f);
      puVar2 = (ulong *)(*(long *)(lVar13 + 0x30) + uVar6 * 0x10);
      *puVar2 = uVar19;
      puVar2[1] = uVar18;
      puVar16 = (undefined8 *)(*(long *)(lVar13 + 0x38) + uVar6 * 0x10);
      *puVar16 = uVar4;
      puVar16[1] = uVar20;
      if (SCARRY8(*(long *)(lVar13 + 0x10),1)) {
LAB_100196b3c:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100196b40);
        (*pcVar5)();
      }
      *(long *)(lVar13 + 0x10) = *(long *)(lVar13 + 0x10) + 1;
      lVar15 = lVar15 + -1;
      if (lVar15 != 0) {
        puVar16 = (undefined8 *)(param_1 + 0x58);
        do {
          uVar19 = puVar16[-3];
          uVar18 = puVar16[-2];
          uVar4 = puVar16[-1];
          uVar20 = *puVar16;
          lVar17 = *param_3;
          _swift_bridgeObjectRetain(uVar18);
          _swift_bridgeObjectRetain(uVar20);
          uVar6 = uVar19;
          uVar9 = uVar18;
          FUN_10000e920();
          lVar13 = *(long *)(lVar17 + 0x10);
          uVar14 = (ulong)~(uint)uVar9 & 1;
          lVar1 = lVar13 + uVar14;
          if (SCARRY8(lVar13,uVar14)) goto LAB_100196b38;
          if (*(long *)(lVar17 + 0x18) < lVar1) {
            FUN_1001732f0(lVar1,1);
            uVar6 = uVar19;
            uVar14 = uVar18;
            FUN_10000e920();
            if (((uint)uVar9 & 1) != ((uint)uVar14 & 1)) goto LAB_100196908;
          }
          if ((uVar9 & 1) != 0) goto LAB_10019692c;
          lVar13 = *param_3;
          lVar1 = lVar13 + (uVar6 >> 6) * 8;
          *(ulong *)(lVar1 + 0x40) = *(ulong *)(lVar1 + 0x40) | 1L << (uVar6 & 0x3f);
          puVar2 = (ulong *)(*(long *)(lVar13 + 0x30) + uVar6 * 0x10);
          *puVar2 = uVar19;
          puVar2[1] = uVar18;
          puVar3 = (undefined8 *)(*(long *)(lVar13 + 0x38) + uVar6 * 0x10);
          *puVar3 = uVar4;
          puVar3[1] = uVar20;
          if (SCARRY8(*(long *)(lVar13 + 0x10),1)) goto LAB_100196b3c;
          *(long *)(lVar13 + 0x10) = *(long *)(lVar13 + 0x10) + 1;
          puVar16 = puVar16 + 4;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      _swift_bridgeObjectRelease_n(param_1,2);
    }
    else {
LAB_10019692c:
      puVar12 = PTR___type_metadata_for_Swift__MergeError_100701dc8;
      puVar7 = PTR___type_metadata_for_Swift__MergeError_100701dc8;
      _swift_allocError(PTR___type_metadata_for_Swift__MergeError_100701dc8,
                        PTR___protocol_witness_table_for_Swift__MergeError___Swift_Error_in_Swift_100701dd0
                        ,0,0);
      _swift_willThrow();
      local_58 = puVar7;
      _swift_errorRetain(puVar7);
      pcVar8 = &DAT_10075ee38;
      FUN_1000025c4();
      _Var10.unknown = (undefined *)&local_58;
      pcVar11 = pcVar8;
      _swift_dynamicCast();
      if (((ulong)pcVar8 & 1) != 0) {
        local_70.unknown = (undefined *)0x0;
        _Stack_68 = 0xe000000000000000;
        Swift::_StringGuts::grow(0x1e,_Var10);
        SVar21.bridgeObject = (void *)0x80000001005a6900;
        SVar21.str = (char *)0xd00000000000001b;
        SVar24.bridgeObject = puVar12;
        SVar24.str = pcVar11;
        Swift::String::append(SVar21,SVar24);
        pcVar8 = PTR___type_metadata_for_Swift_String_100701480;
        puVar12 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
        local_80 = uVar19;
        uStack_78 = uVar18;
        Swift::__print_unlocked
                  (&local_80,&local_70,PTR___type_metadata_for_Swift_String_100701480,
                   PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                   PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                  );
        SVar22.bridgeObject = (void *)0xe100000000000000;
        SVar22.str = (char *)0x27;
        SVar25.bridgeObject = puVar12;
        SVar25.str = pcVar8;
        Swift::String::append(SVar22,SVar25);
        SVar23.bridgeObject = (void *)0x2;
        SVar23.str = (char *)0xb;
        Swift::_assertionFailure((StaticString)0x1005a93e0,SVar23,local_70,_Stack_68,0x5a68f0);
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(1,0x100196bec);
        (*pcVar5)();
      }
      _swift_bridgeObjectRelease(uVar18);
      _swift_bridgeObjectRelease(uVar20);
      _swift_bridgeObjectRelease_n(param_1,2);
      _swift_errorRelease(local_58);
    }
  }
  return;
}

