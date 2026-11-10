// rea decompile_all
// name: FUN_1000f0b98
// address: 0x1000f0b98
// body: available
// range: 0x1000f0b98-0x1000f0f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000f0b98(long param_1,uint param_2,long *param_3)

{
  long lVar1;
  code *pcVar2;
  undefined *puVar3;
  undefined *puVar4;
  char *pcVar5;
  _StringGuts _Var6;
  char *pcVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong *puVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  undefined *puVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  String SVar24;
  String SVar25;
  String SVar26;
  String SVar27;
  String SVar28;
  undefined *local_c0;
  ulong uStack_b8;
  StaticString local_b0;
  __uint64 _Stack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  undefined *local_58;
  
  uVar14 = *(ulong *)(param_1 + 0x10);
  _swift_bridgeObjectRetain();
  if (uVar14 != 0) {
    if (*(long *)(param_1 + 0x10) == 0) {
LAB_1000f0ed8:
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1000f0edc);
      (*pcVar2)();
    }
    uVar21 = *(ulong *)(param_1 + 0x48);
    uVar19 = *(ulong *)(param_1 + 0x40);
    uVar17 = *(ulong *)(param_1 + 0x58);
    uVar15 = *(ulong *)(param_1 + 0x50);
    uVar22 = *(ulong *)(param_1 + 0x28);
    puVar20 = *(undefined **)(param_1 + 0x20);
    uVar18 = *(ulong *)(param_1 + 0x38);
    uVar16 = *(ulong *)(param_1 + 0x30);
    local_b0.unknown = puVar20;
    _Stack_a8 = uVar22;
    local_a0 = uVar16;
    uStack_98 = uVar18;
    local_90 = uVar19;
    uStack_88 = uVar21;
    local_80 = uVar15;
    uStack_78 = uVar17;
    FUN_1000f19a0(&local_b0);
    if (uVar22 != 0) {
      lVar13 = *param_3;
      puVar3 = puVar20;
      uVar23 = uVar22;
      FUN_10000e920();
      lVar8 = *(long *)(lVar13 + 0x10);
      uVar9 = (ulong)~(uint)uVar23 & 1;
      lVar1 = lVar8 + uVar9;
      if (SCARRY8(lVar8,uVar9)) {
LAB_1000f0edc:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1000f0ee0);
        (*pcVar2)();
      }
      if (*(long *)(lVar13 + 0x18) < lVar1) {
        FUN_1001728d0(lVar1,param_2 & 1);
        puVar3 = puVar20;
        uVar9 = uVar22;
        FUN_10000e920();
        if (((uint)uVar23 & 1) != ((uint)uVar9 & 1)) {
LAB_1000f0c74:
          Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1000f0c84);
          (*pcVar2)();
        }
      }
      else if ((param_2 & 1) == 0) {
        FUN_100170c30();
      }
      if ((uVar23 & 1) != 0) {
LAB_1000f0c8c:
        puVar3 = PTR___type_metadata_for_Swift__MergeError_100701dc8;
        puVar4 = PTR___type_metadata_for_Swift__MergeError_100701dc8;
        _swift_allocError(PTR___type_metadata_for_Swift__MergeError_100701dc8,
                          PTR___protocol_witness_table_for_Swift__MergeError___Swift_Error_in_Swift_100701dd0
                          ,0,0);
        _swift_willThrow();
        local_58 = puVar4;
        _swift_errorRetain(puVar4);
        pcVar5 = &DAT_10075ee38;
        FUN_1000025c4();
        _Var6.unknown = (undefined *)&local_58;
        pcVar7 = pcVar5;
        _swift_dynamicCast();
        if (((ulong)pcVar5 & 1) == 0) {
          _swift_bridgeObjectRelease(uVar22);
          _swift_bridgeObjectRelease_n(param_1,2);
          _swift_errorRelease(local_58);
          return;
        }
        local_b0.unknown = (undefined *)0x0;
        _Stack_a8 = 0xe000000000000000;
        Swift::_StringGuts::grow(0x1e,_Var6);
        SVar24.bridgeObject = (void *)0x80000001005a6900;
        SVar24.str = (char *)0xd00000000000001b;
        SVar27.bridgeObject = puVar3;
        SVar27.str = pcVar7;
        Swift::String::append(SVar24,SVar27);
        pcVar5 = PTR___type_metadata_for_Swift_String_100701480;
        puVar3 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
        local_c0 = puVar20;
        uStack_b8 = uVar22;
        Swift::__print_unlocked
                  (&local_c0,&local_b0,PTR___type_metadata_for_Swift_String_100701480,
                   PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                   PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                  );
        SVar25.bridgeObject = (void *)0xe100000000000000;
        SVar25.str = (char *)0x27;
        SVar28.bridgeObject = puVar3;
        SVar28.str = pcVar5;
        Swift::String::append(SVar25,SVar28);
        SVar26.bridgeObject = (void *)0x2;
        SVar26.str = (char *)0xb;
        Swift::_assertionFailure((StaticString)0x1005a93e0,SVar26,local_b0,_Stack_a8,0x5a68f0);
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1000f0f90);
        (*pcVar2)();
      }
      lVar8 = *param_3;
      lVar1 = lVar8 + ((ulong)puVar3 >> 6) * 8;
      *(ulong *)(lVar1 + 0x40) = *(ulong *)(lVar1 + 0x40) | 1L << ((ulong)puVar3 & 0x3f);
      puVar10 = (ulong *)(*(long *)(lVar8 + 0x30) + (long)puVar3 * 0x10);
      *puVar10 = (ulong)puVar20;
      puVar10[1] = uVar22;
      puVar10 = (ulong *)(*(long *)(lVar8 + 0x38) + (long)puVar3 * 0x30);
      puVar10[1] = uVar18;
      *puVar10 = uVar16;
      puVar10[3] = uVar21;
      puVar10[2] = uVar19;
      puVar10[4] = uVar15;
      puVar10[5] = uVar17;
      if (SCARRY8(*(long *)(lVar8 + 0x10),1)) {
LAB_1000f0ee0:
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1000f0ee4);
        (*pcVar2)();
      }
      *(long *)(lVar8 + 0x10) = *(long *)(lVar8 + 0x10) + 1;
      if (uVar14 != 1) {
        puVar10 = (ulong *)(param_1 + 0x60);
        uVar15 = 1;
        do {
          if (*(ulong *)(param_1 + 0x10) <= uVar15) goto LAB_1000f0ed8;
          uVar23 = puVar10[5];
          uVar21 = puVar10[4];
          uVar18 = puVar10[7];
          uVar16 = puVar10[6];
          uVar22 = puVar10[1];
          puVar20 = (undefined *)*puVar10;
          uVar19 = puVar10[3];
          uVar17 = puVar10[2];
          local_b0.unknown = puVar20;
          _Stack_a8 = uVar22;
          local_a0 = uVar17;
          uStack_98 = uVar19;
          local_90 = uVar21;
          uStack_88 = uVar23;
          local_80 = uVar16;
          uStack_78 = uVar18;
          FUN_1000f19a0(&local_b0);
          if (uVar22 == 0) break;
          lVar13 = *param_3;
          puVar3 = puVar20;
          uVar9 = uVar22;
          FUN_10000e920();
          lVar8 = *(long *)(lVar13 + 0x10);
          uVar11 = (ulong)~(uint)uVar9 & 1;
          lVar1 = lVar8 + uVar11;
          if (SCARRY8(lVar8,uVar11)) goto LAB_1000f0edc;
          if (*(long *)(lVar13 + 0x18) < lVar1) {
            FUN_1001728d0(lVar1,1);
            puVar3 = puVar20;
            uVar11 = uVar22;
            FUN_10000e920();
            if (((uint)uVar9 & 1) != ((uint)uVar11 & 1)) goto LAB_1000f0c74;
          }
          if ((uVar9 & 1) != 0) goto LAB_1000f0c8c;
          lVar8 = *param_3;
          lVar1 = lVar8 + ((ulong)puVar3 >> 6) * 8;
          *(ulong *)(lVar1 + 0x40) = *(ulong *)(lVar1 + 0x40) | 1L << ((ulong)puVar3 & 0x3f);
          puVar12 = (ulong *)(*(long *)(lVar8 + 0x30) + (long)puVar3 * 0x10);
          *puVar12 = (ulong)puVar20;
          puVar12[1] = uVar22;
          puVar12 = (ulong *)(*(long *)(lVar8 + 0x38) + (long)puVar3 * 0x30);
          puVar12[1] = uVar19;
          *puVar12 = uVar17;
          puVar12[3] = uVar23;
          puVar12[2] = uVar21;
          puVar12[4] = uVar16;
          puVar12[5] = uVar18;
          if (SCARRY8(*(long *)(lVar8 + 0x10),1)) goto LAB_1000f0ee0;
          uVar15 = uVar15 + 1;
          *(long *)(lVar8 + 0x10) = *(long *)(lVar8 + 0x10) + 1;
          puVar10 = puVar10 + 8;
        } while (uVar14 != uVar15);
      }
    }
  }
  _swift_bridgeObjectRelease_n(param_1,2);
  return;
}

