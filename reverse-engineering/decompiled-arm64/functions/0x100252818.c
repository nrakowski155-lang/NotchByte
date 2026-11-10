// rea decompile_all
// name: FUN_100252818
// address: 0x100252818
// body: available
// range: 0x100252818-0x100252bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100252818(long param_1,uint param_2,long *param_3)

{
  long lVar1;
  ulong *puVar2;
  code *pcVar3;
  ulong uVar4;
  undefined *puVar5;
  char *pcVar6;
  ulong uVar7;
  _StringGuts _Var8;
  char *pcVar9;
  undefined *puVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong *puVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar23;
  String SVar24;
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
    uVar18 = *(ulong *)(param_1 + 0x20);
    uVar17 = *(ulong *)(param_1 + 0x28);
    uVar13 = *(ulong *)(param_1 + 0x30);
    lVar14 = *param_3;
    uVar19 = uVar13 & 0x1fffffffffffffff;
    _swift_retain(uVar19);
    _swift_bridgeObjectRetain(param_1);
    _swift_bridgeObjectRetain(uVar17);
    uVar4 = uVar18;
    uVar7 = uVar17;
    FUN_10000e920();
    lVar11 = *(long *)(lVar14 + 0x10);
    uVar12 = (ulong)~(uint)uVar7 & 1;
    lVar1 = lVar11 + uVar12;
    if (SCARRY8(lVar11,uVar12)) {
LAB_100252b04:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1,0x100252b08);
      (*pcVar3)();
    }
    if (*(long *)(lVar14 + 0x18) < lVar1) {
      FUN_1002597c0(lVar1,param_2 & 1);
      uVar4 = uVar18;
      uVar12 = uVar17;
      FUN_10000e920();
      if (((uint)uVar7 & 1) != ((uint)uVar12 & 1)) {
LAB_1002528dc:
        Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x1002528ec);
        (*pcVar3)();
      }
    }
    else if ((param_2 & 1) == 0) {
      FUN_1002512d4();
    }
    if ((uVar7 & 1) == 0) {
      lVar11 = *param_3;
      lVar1 = lVar11 + (uVar4 >> 6) * 8;
      *(ulong *)(lVar1 + 0x40) = *(ulong *)(lVar1 + 0x40) | 1L << (uVar4 & 0x3f);
      puVar16 = (ulong *)(*(long *)(lVar11 + 0x30) + uVar4 * 0x10);
      *puVar16 = uVar18;
      puVar16[1] = uVar17;
      *(ulong *)(*(long *)(lVar11 + 0x38) + uVar4 * 8) = uVar13;
      if (SCARRY8(*(long *)(lVar11 + 0x10),1)) {
LAB_100252b08:
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100252b0c);
        (*pcVar3)();
      }
      *(long *)(lVar11 + 0x10) = *(long *)(lVar11 + 0x10) + 1;
      lVar15 = lVar15 + -1;
      if (lVar15 != 0) {
        puVar16 = (ulong *)(param_1 + 0x48);
        do {
          uVar18 = puVar16[-2];
          uVar17 = puVar16[-1];
          uVar13 = *puVar16;
          lVar14 = *param_3;
          uVar19 = uVar13 & 0x1fffffffffffffff;
          _swift_retain(uVar19);
          _swift_bridgeObjectRetain(uVar17);
          uVar4 = uVar18;
          uVar7 = uVar17;
          FUN_10000e920();
          lVar11 = *(long *)(lVar14 + 0x10);
          uVar12 = (ulong)~(uint)uVar7 & 1;
          lVar1 = lVar11 + uVar12;
          if (SCARRY8(lVar11,uVar12)) goto LAB_100252b04;
          if (*(long *)(lVar14 + 0x18) < lVar1) {
            FUN_1002597c0(lVar1,1);
            uVar4 = uVar18;
            uVar12 = uVar17;
            FUN_10000e920();
            if (((uint)uVar7 & 1) != ((uint)uVar12 & 1)) goto LAB_1002528dc;
          }
          if ((uVar7 & 1) != 0) goto LAB_100252904;
          lVar11 = *param_3;
          lVar1 = lVar11 + (uVar4 >> 6) * 8;
          *(ulong *)(lVar1 + 0x40) = *(ulong *)(lVar1 + 0x40) | 1L << (uVar4 & 0x3f);
          puVar2 = (ulong *)(*(long *)(lVar11 + 0x30) + uVar4 * 0x10);
          *puVar2 = uVar18;
          puVar2[1] = uVar17;
          *(ulong *)(*(long *)(lVar11 + 0x38) + uVar4 * 8) = uVar13;
          if (SCARRY8(*(long *)(lVar11 + 0x10),1)) goto LAB_100252b08;
          puVar16 = puVar16 + 3;
          *(long *)(lVar11 + 0x10) = *(long *)(lVar11 + 0x10) + 1;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      _swift_bridgeObjectRelease_n(param_1,2);
    }
    else {
LAB_100252904:
      puVar10 = PTR___type_metadata_for_Swift__MergeError_100701dc8;
      puVar5 = PTR___type_metadata_for_Swift__MergeError_100701dc8;
      _swift_allocError(PTR___type_metadata_for_Swift__MergeError_100701dc8,
                        PTR___protocol_witness_table_for_Swift__MergeError___Swift_Error_in_Swift_100701dd0
                        ,0,0);
      _swift_willThrow();
      local_58 = puVar5;
      _swift_errorRetain(puVar5);
      pcVar6 = &DAT_10076f9a8;
      FUN_1001be828();
      _Var8.unknown = (undefined *)&local_58;
      pcVar9 = pcVar6;
      _swift_dynamicCast();
      if (((ulong)pcVar6 & 1) != 0) {
        local_70.unknown = (undefined *)0x0;
        _Stack_68 = 0xe000000000000000;
        Swift::_StringGuts::grow(0x1e,_Var8);
        SVar20.bridgeObject = (void *)0x80000001005a6900;
        SVar20.str = (char *)0xd00000000000001b;
        SVar23.bridgeObject = puVar10;
        SVar23.str = pcVar9;
        Swift::String::append(SVar20,SVar23);
        pcVar6 = PTR___type_metadata_for_Swift_String_100701480;
        puVar10 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
        local_80 = uVar18;
        uStack_78 = uVar17;
        Swift::__print_unlocked
                  (&local_80,&local_70,PTR___type_metadata_for_Swift_String_100701480,
                   PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                   PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                  );
        SVar21.bridgeObject = (void *)0xe100000000000000;
        SVar21.str = (char *)0x27;
        SVar24.bridgeObject = puVar10;
        SVar24.str = pcVar6;
        Swift::String::append(SVar21,SVar24);
        SVar22.bridgeObject = (void *)0x2;
        SVar22.str = (char *)0xb;
        Swift::_assertionFailure((StaticString)0x1005a93e0,SVar22,local_70,_Stack_68,0x5a68f0);
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(1,0x100252bb8);
        (*pcVar3)();
      }
      _swift_bridgeObjectRelease(uVar17);
      _swift_release(uVar19);
      _swift_bridgeObjectRelease_n(param_1,2);
      _swift_errorRelease(local_58);
    }
  }
  return;
}

