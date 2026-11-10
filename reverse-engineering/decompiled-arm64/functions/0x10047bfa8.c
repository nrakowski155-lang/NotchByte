// rea decompile_all
// name: FUN_10047bfa8
// address: 0x10047bfa8
// body: available
// range: 0x10047bfa8-0x10047c37f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10047bfa8(long param_1,uint param_2,long *param_3)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  char *pcVar4;
  uint uVar5;
  ulong uVar6;
  _StringGuts _Var7;
  char *pcVar8;
  undefined *puVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  String SVar17;
  String SVar18;
  String SVar19;
  String SVar20;
  String SVar21;
  StaticString local_110;
  __uint64 _Stack_108;
  undefined1 auStack_100 [32];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 auStack_88 [40];
  undefined *local_58;
  
  lVar16 = *(long *)(param_1 + 0x10);
  if (lVar16 == 0) {
    _swift_bridgeObjectRelease(param_1);
  }
  else {
    _swift_bridgeObjectRetain(param_1);
    FUN_10023643c(param_1 + 0x20,&local_b0,&DAT_100777c80);
    uStack_d8 = uStack_a8;
    local_e0 = local_b0;
    uStack_c8 = uStack_98;
    uStack_d0 = uStack_a0;
    local_c0 = local_90;
    uVar6 = 0;
    FUN_10003c3f8(auStack_88);
    lVar13 = *param_3;
    puVar2 = &local_e0;
    FUN_100493a0c();
    lVar10 = *(long *)(lVar13 + 0x10);
    uVar12 = (ulong)~(uint)uVar6 & 1;
    lVar15 = lVar10 + uVar12;
    if (SCARRY8(lVar10,uVar12)) {
LAB_10047c2d0:
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10047c2d4);
      (*pcVar1)();
    }
    if (*(long *)(lVar13 + 0x18) < lVar15) {
      param_2 = param_2 & 1;
      FUN_10047ca70(lVar15);
      puVar2 = &local_e0;
      FUN_100493a0c();
      if (((uint)uVar6 & 1) != (param_2 & 1)) {
LAB_10047c078:
        Swift::_KEY_TYPE_OF_DICTIONARY_VIOLATES_HASHABLE_REQUIREMENTS();
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10047c088);
        (*pcVar1)();
      }
    }
    else if ((param_2 & 1) == 0) {
      FUN_10047c564();
    }
    if ((uVar6 & 1) == 0) {
      lVar10 = *param_3;
      lVar15 = lVar10 + ((ulong)puVar2 >> 6) * 8;
      *(ulong *)(lVar15 + 0x40) = *(ulong *)(lVar15 + 0x40) | 1L << ((ulong)puVar2 & 0x3f);
      puVar11 = (undefined8 *)(*(long *)(lVar10 + 0x30) + (long)puVar2 * 0x28);
      puVar11[4] = local_c0;
      puVar11[1] = uStack_d8;
      *puVar11 = local_e0;
      puVar11[3] = uStack_c8;
      puVar11[2] = uStack_d0;
      FUN_10003c3f8(auStack_100,*(long *)(lVar10 + 0x38) + (long)puVar2 * 0x20);
      if (SCARRY8(*(long *)(lVar10 + 0x10),1)) {
LAB_10047c2d4:
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10047c2d8);
        (*pcVar1)();
      }
      *(long *)(lVar10 + 0x10) = *(long *)(lVar10 + 0x10) + 1;
      lVar16 = lVar16 + -1;
      if (lVar16 != 0) {
        lVar15 = param_1 + 0x68;
        do {
          FUN_10023643c(lVar15,&local_b0,&DAT_100777c80);
          uStack_d8 = uStack_a8;
          local_e0 = local_b0;
          uStack_c8 = uStack_98;
          uStack_d0 = uStack_a0;
          local_c0 = local_90;
          uVar6 = 0;
          FUN_10003c3f8(auStack_88);
          lVar14 = *param_3;
          puVar2 = &local_e0;
          FUN_100493a0c();
          lVar13 = *(long *)(lVar14 + 0x10);
          uVar12 = (ulong)~(uint)uVar6 & 1;
          lVar10 = lVar13 + uVar12;
          if (SCARRY8(lVar13,uVar12)) goto LAB_10047c2d0;
          if (*(long *)(lVar14 + 0x18) < lVar10) {
            uVar5 = 1;
            FUN_10047ca70(lVar10);
            puVar2 = &local_e0;
            FUN_100493a0c();
            if (((uint)uVar6 & 1) != (uVar5 & 1)) goto LAB_10047c078;
          }
          if ((uVar6 & 1) != 0) goto LAB_10047c09c;
          lVar13 = *param_3;
          lVar10 = lVar13 + ((ulong)puVar2 >> 6) * 8;
          *(ulong *)(lVar10 + 0x40) = *(ulong *)(lVar10 + 0x40) | 1L << ((ulong)puVar2 & 0x3f);
          puVar11 = (undefined8 *)(*(long *)(lVar13 + 0x30) + (long)puVar2 * 0x28);
          puVar11[4] = local_c0;
          puVar11[1] = uStack_d8;
          *puVar11 = local_e0;
          puVar11[3] = uStack_c8;
          puVar11[2] = uStack_d0;
          FUN_10003c3f8(auStack_100,*(long *)(lVar13 + 0x38) + (long)puVar2 * 0x20);
          if (SCARRY8(*(long *)(lVar13 + 0x10),1)) goto LAB_10047c2d4;
          *(long *)(lVar13 + 0x10) = *(long *)(lVar13 + 0x10) + 1;
          lVar15 = lVar15 + 0x48;
          lVar16 = lVar16 + -1;
        } while (lVar16 != 0);
      }
      _swift_bridgeObjectRelease_n(param_1,2);
    }
    else {
LAB_10047c09c:
      puVar9 = PTR___type_metadata_for_Swift__MergeError_100701dc8;
      puVar3 = PTR___type_metadata_for_Swift__MergeError_100701dc8;
      _swift_allocError(PTR___type_metadata_for_Swift__MergeError_100701dc8,
                        PTR___protocol_witness_table_for_Swift__MergeError___Swift_Error_in_Swift_100701dd0
                        ,0,0);
      _swift_willThrow();
      local_58 = puVar3;
      _swift_errorRetain(puVar3);
      pcVar4 = &DAT_100777c88;
      FUN_1001be828();
      _Var7.unknown = (undefined *)&local_58;
      pcVar8 = pcVar4;
      _swift_dynamicCast();
      if (((ulong)pcVar4 & 1) != 0) {
        local_110.unknown = (undefined *)0x0;
        _Stack_108 = 0xe000000000000000;
        Swift::_StringGuts::grow(0x1e,_Var7);
        SVar17.bridgeObject = (void *)0x80000001005a6900;
        SVar17.str = (char *)0xd00000000000001b;
        SVar20.bridgeObject = puVar9;
        SVar20.str = pcVar8;
        Swift::String::append(SVar17,SVar20);
        pcVar4 = PTR___type_metadata_for_Swift_AnyHashable_100701d98;
        puVar9 = PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460;
        Swift::__print_unlocked
                  (&local_e0,&local_110,PTR___type_metadata_for_Swift_AnyHashable_100701d98,
                   PTR___type_metadata_for_Swift_DefaultStringInterpolation_100702460,
                   PTR___protocol_witness_table_for_Swift_DefaultStringInterpolation___Swift_TextOutputStream_in_Swift_100702468
                  );
        SVar18.bridgeObject = (void *)0xe100000000000000;
        SVar18.str = (char *)0x27;
        SVar21.bridgeObject = puVar9;
        SVar21.str = pcVar4;
        Swift::String::append(SVar18,SVar21);
        SVar19.bridgeObject = (void *)0x2;
        SVar19.str = (char *)0xb;
        Swift::_assertionFailure((StaticString)0x1005a93e0,SVar19,local_110,_Stack_108,0x5a68f0);
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1,0x10047c380);
        (*pcVar1)();
      }
      _swift_bridgeObjectRelease(param_1);
      FUN_100009f08(auStack_100);
      FUN_10047b28c(&local_e0);
      _swift_bridgeObjectRelease(param_1);
      _swift_errorRelease(local_58);
    }
  }
  return;
}

