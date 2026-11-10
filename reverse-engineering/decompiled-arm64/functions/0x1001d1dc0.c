// rea decompile_all
// name: FUN_1001d1dc0
// address: 0x1001d1dc0
// body: available
// range: 0x1001d1dc0-0x1001d256b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001d1dc0(undefined8 param_1,__int64 param_2,long param_3,long param_4,code *param_5,
                  undefined8 param_6,code *param_7,undefined8 param_8,long param_9)

{
  int iVar1;
  undefined *puVar2;
  Optional OVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  __int64 _Var10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  code *pcVar19;
  long lVar20;
  code *pcVar21;
  long lVar22;
  __int64 local_160;
  long local_158;
  long local_150;
  long local_148;
  undefined8 local_140;
  code *local_138;
  ulong local_130;
  undefined *local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  undefined8 local_d0;
  ulong local_c8;
  long local_c0;
  undefined8 local_b8;
  code *local_b0;
  long local_a8;
  undefined8 local_a0;
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long lVar9;
  
  puVar2 = PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0;
  uVar16 = *(undefined8 *)(param_9 + 0x10);
  uVar15 = *(undefined8 *)(param_9 + 0x18);
  lVar5 = 0xff;
  local_158 = param_4;
  local_140 = param_8;
  local_138 = param_7;
  local_c0 = param_9;
  local_b8 = param_1;
  local_b0 = param_5;
  local_98 = param_3;
  local_80 = param_6;
  _swift_getAssociatedTypeWitness
            (0xff,uVar15,uVar16,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_Index_100700ff8);
  lVar6 = 0;
  _swift_getTupleTypeMetadata2(0,lVar5,lVar5,"lower upper ",0);
  local_110 = *(long *)(lVar6 + -8);
  uVar12 = *(long *)(local_110 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_100 = (long)&local_160 - uVar12;
  lVar13 = local_100 - uVar12;
  uVar7 = uVar15;
  local_118 = lVar13;
  local_108 = lVar6;
  _swift_getAssociatedConformanceWitness
            (uVar15,uVar16,lVar5,puVar2,
             PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_Index__Swift_Comparable_100701978
            );
  local_d0 = uVar7;
  local_128 = (undefined *)Swift::Range::typeMetadataAccessor();
  local_120 = lVar13 - (*(long *)(*(long *)(local_128 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  local_a8 = *(long *)(lVar5 + -8);
  uVar12 = *(long *)(local_a8 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_e8 = local_120 - uVar12;
  local_d8 = local_e8 - uVar12;
  local_e0 = local_d8 - uVar12;
  uVar12 = local_e0 - uVar12;
  lVar8 = 0xff;
  local_130 = uVar12;
  FUN_1001d2b80(0xff,uVar16,uVar15);
  OVar3 = Swift::Optional::typeMetadataAccessor();
  lVar9 = CONCAT71(extraout_var,OVar3.value);
  lVar18 = *(long *)(lVar9 + -8);
  lVar22 = uVar12 - (*(long *)(lVar18 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar17 = *(long *)(lVar8 + -8);
  uVar12 = *(long *)(lVar17 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_150 = lVar22 - uVar12;
  uVar12 = local_150 - uVar12;
  local_c8 = uVar12;
  OVar3 = Swift::Optional::typeMetadataAccessor();
  local_88 = CONCAT71(extraout_var_00,OVar3.value);
  lVar6 = *(long *)(local_88 + -8);
  uVar14 = *(long *)(lVar6 + 0x40) + 0xfU & 0xfffffffffffffff0;
  local_f0 = uVar12 - uVar14;
  local_f8 = local_f0 - uVar14;
  local_148 = local_f8 - uVar14;
  lVar20 = local_148 - uVar14;
  local_160 = param_2;
  local_a0 = uVar16;
  Swift::Collection::_index(param_2);
  (**(code **)(lVar18 + 0x10))(lVar22,local_80,lVar9);
  lVar13 = lVar22;
  local_80 = lVar17;
  (**(code **)(lVar17 + 0x30))(lVar22,1,lVar8);
  uVar12 = local_c8;
  local_90 = lVar8;
  if ((int)lVar13 == 1) {
    (**(code **)(lVar18 + 8))(lVar22,lVar9);
    pcVar19 = *(code **)(lVar6 + 0x10);
    lVar9 = local_a8;
    lVar8 = local_88;
  }
  else {
    (**(code **)(local_80 + 0x20))(local_c8,lVar22,lVar8);
    pcVar21 = *(code **)(local_a8 + 0x30);
    lVar9 = lVar20;
    (*pcVar21)(lVar20,1,lVar5);
    lVar8 = local_88;
    lVar13 = local_150;
    if ((int)lVar9 == 1) {
      if ((long)local_b0 < 1) {
        pcVar19 = *(code **)(local_80 + 8);
      }
      else {
        FUN_1001d0880(local_150,local_c0);
        uVar12 = local_c8;
        uVar14 = local_c8;
        FUN_1001c11b4(local_c8,lVar13,local_a0,uVar15);
        pcVar19 = *(code **)(local_80 + 8);
        (*pcVar19)(lVar13,local_90);
        if ((uVar14 & 1) != 0) {
          _Var10 = local_160;
          FUN_1001d14fc(local_160,uVar12,local_c0);
          if (local_158 <= _Var10) goto LAB_1001d2184;
          (*pcVar19)(uVar12,local_90);
          goto LAB_1001d2264;
        }
      }
      uVar16 = local_b8;
      (*pcVar19)(local_c8,local_90);
      uVar15 = 1;
      goto LAB_1001d251c;
    }
LAB_1001d2184:
    uVar14 = local_130;
    lVar13 = local_148;
    pcVar19 = *(code **)(lVar6 + 0x10);
    (*pcVar19)(local_148,lVar20,lVar8);
    lVar17 = lVar13;
    (*pcVar21)(lVar13,1,lVar5);
    lVar9 = local_a8;
    if ((int)lVar17 == 1) {
      (**(code **)(local_a8 + 0x10))(uVar14,local_98,lVar5);
      lVar17 = lVar13;
      (*pcVar21)(lVar13,1,lVar5);
      if ((int)lVar17 != 1) {
        (**(code **)(lVar6 + 8))(lVar13,lVar8);
      }
    }
    else {
      (**(code **)(local_a8 + 0x20))(uVar14,lVar13,lVar5);
    }
    uVar11 = uVar14;
    (*local_138)(uVar14,uVar12);
    (**(code **)(lVar9 + 8))(uVar14,lVar5);
    (**(code **)(local_80 + 8))(uVar12,local_90);
    if ((uVar11 & 1) != 0) {
LAB_1001d2264:
      uVar15 = 1;
      uVar16 = local_b8;
      goto LAB_1001d251c;
    }
  }
  lVar13 = local_f8;
  local_a8 = lVar20;
  (*pcVar19)(local_f8,lVar20,lVar8);
  pcVar21 = *(code **)(lVar9 + 0x30);
  lVar17 = lVar13;
  (*pcVar21)(lVar13,1,lVar5);
  lVar20 = local_e0;
  if ((int)lVar17 == 1) {
    (**(code **)(lVar9 + 0x10))(local_e0,local_98,lVar5);
    lVar17 = lVar13;
    (*pcVar21)(lVar13,1,lVar5);
    if ((int)lVar17 != 1) {
      (**(code **)(lVar6 + 8))(lVar13,lVar8);
    }
  }
  else {
    (**(code **)(lVar9 + 0x20))(local_e0,lVar13,lVar5);
  }
  lVar8 = local_e8;
  local_98 = lVar6;
  Swift::Collection::_get_endIndex();
  lVar13 = local_f0;
  Swift::Collection::_index(lVar20);
  local_b0 = *(code **)(lVar9 + 8);
  (*local_b0)(lVar8,lVar5);
  lVar6 = lVar13;
  (*pcVar21)(lVar13,1,lVar5);
  lVar8 = local_d8;
  if ((int)lVar6 == 1) {
    Swift::Collection::_get_endIndex();
    lVar17 = lVar13;
    (*pcVar21)(lVar13,1,lVar5);
    lVar6 = local_98;
    if ((int)lVar17 != 1) {
      (**(code **)(local_98 + 8))(lVar13,local_88);
    }
  }
  else {
    (**(code **)(lVar9 + 0x20))(local_d8,lVar13,lVar5);
    lVar6 = local_98;
  }
  bVar4 = Swift::Comparable::<__infix(lVar20,lVar8,lVar5,local_d0);
  lVar13 = local_118;
  if (!bVar4) {
                    /* WARNING: Does not return */
    pcVar21 = (code *)SoftwareBreakpoint(1,0x1001d256c);
    (*pcVar21)();
  }
  pcVar19 = *(code **)(lVar9 + 0x20);
  (*pcVar19)(local_118,lVar20,lVar5);
  lVar9 = local_108;
  (*pcVar19)(lVar13 + *(int *)(local_108 + 0x30),lVar8,lVar5);
  lVar17 = local_100;
  lVar8 = local_110;
  (**(code **)(local_110 + 0x10))(local_100,lVar13,lVar9);
  lVar20 = local_120;
  iVar1 = *(int *)(lVar9 + 0x30);
  (*pcVar19)(local_120,lVar17,lVar5);
  pcVar21 = local_b0;
  (*local_b0)(lVar17 + iVar1,lVar5);
  (**(code **)(lVar8 + 0x20))(lVar17,lVar13,lVar9);
  lVar8 = local_88;
  (*pcVar19)(lVar20 + *(int *)(local_128 + 0x24),lVar17 + *(int *)(lVar9 + 0x30),lVar5);
  (*pcVar21)(lVar17,lVar5);
  uVar16 = local_b8;
  FUN_1001d05b0(local_b8,lVar20,local_a0,uVar15);
  uVar15 = 0;
  lVar20 = local_a8;
LAB_1001d251c:
  (**(code **)(lVar6 + 8))(lVar20,lVar8);
  (**(code **)(local_80 + 0x38))(uVar16,uVar15,1,local_90);
  return;
}

