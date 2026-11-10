// rea decompile_all
// name: FUN_1004740c0
// address: 0x1004740c0
// body: available
// range: 0x1004740c0-0x10047444b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004740c0(long *param_1,long param_2,long param_3,ulong param_4,long param_5)

{
  long lVar1;
  _StringGuts _Var2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puVar6;
  ulong uVar7;
  code *pcVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined1 *puVar14;
  undefined1 auStack_a0 [8];
  long local_98;
  long local_90;
  long local_88;
  long local_80;
  long *local_78;
  _StringGuts local_70;
  _StringGuts local_68;
  
  lVar11 = *(long *)(param_4 - 8);
  puVar6 = auStack_a0 + -(*(long *)(lVar11 + 0x40) + 0xfU & 0xfffffffffffffff0);
  uVar4 = 0;
  local_88 = param_5;
  local_80 = param_3;
  local_78 = param_1;
  _swift_getAssociatedTypeWitness
            (0,*(undefined8 *)(*(long *)(param_5 + 8) + 8),param_4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  local_90 = *(long *)(uVar4 - 8);
  uVar7 = *(long *)(local_90 + 0x40) + 0xfU & 0xfffffffffffffff0;
  puVar14 = puVar6 + -uVar7;
  lVar12 = (long)puVar14 - uVar7;
  (extension_Swift)::Swift::Collection::_get_first();
  _Var2.unknown = local_68.unknown;
  uVar7 = uVar4;
  if (local_68.unknown != (undefined *)0x0) {
    if ((local_70.unknown == (undefined *)0x2d) &&
       (local_68.unknown == (undefined *)0xe100000000000000)) {
      _swift_bridgeObjectRelease(0xe100000000000000);
    }
    else {
      bVar3 = Swift::_stringCompareWithSmolCheck(local_70,local_68,(_StringComparisonResult)0x2d);
      _swift_bridgeObjectRelease(_Var2.unknown);
      if (!bVar3) goto LAB_100474290;
    }
    (**(code **)(lVar11 + 0x10))(puVar6,param_2,param_4);
    uVar10 = 1;
    local_98 = lVar11;
    (extension_Swift)::Swift::Collection::_dropFirst(1);
    lVar11 = local_90;
    (**(code **)(local_90 + 0x10))(puVar14,lVar12,uVar4);
    lVar5 = local_88;
    _swift_getAssociatedConformanceWitness
              (local_88,param_4,uVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_StringProtocol_100701c38,
               PTR___associated_conformance_descriptor_for_Swift_StringProtocol_Swift_Collection_SubSequence__Swift_StringProtocol_100701c20
              );
    lVar13 = local_80;
    FUN_100473714();
    (**(code **)(local_98 + 8))(param_2,param_4);
    (**(code **)(lVar11 + 8))(lVar12,uVar4);
    goto joined_r0x0001004743e4;
  }
LAB_100474290:
  (extension_Swift)::Swift::Collection::_get_first();
  if (local_68.unknown == (undefined *)0x0) {
LAB_10047439c:
    (**(code **)(lVar11 + 0x10))(puVar6,param_2,param_4);
    lVar13 = local_80;
    uVar7 = param_4;
    lVar5 = local_88;
    FUN_100473714();
    pcVar8 = *(code **)(lVar11 + 8);
  }
  else {
    if ((local_70.unknown == (undefined *)0x2b) &&
       (local_68.unknown == (undefined *)0xe100000000000000)) {
      _swift_bridgeObjectRelease(0xe100000000000000);
    }
    else {
      bVar3 = Swift::_stringCompareWithSmolCheck(local_70,local_68,(_StringComparisonResult)0x2b);
      _swift_bridgeObjectRelease(local_68.unknown);
      if (!bVar3) goto LAB_10047439c;
    }
    (**(code **)(lVar11 + 0x10))(puVar6,param_2,param_4);
    (extension_Swift)::Swift::Collection::_dropFirst(1);
    lVar1 = local_90;
    (**(code **)(local_90 + 0x10))(puVar14,lVar12,uVar4);
    lVar5 = local_88;
    _swift_getAssociatedConformanceWitness
              (local_88,param_4,uVar4,
               PTR___protocol_requirements_base_descriptor_for_Swift_StringProtocol_100701c38,
               PTR___associated_conformance_descriptor_for_Swift_StringProtocol_Swift_Collection_SubSequence__Swift_StringProtocol_100701c20
              );
    lVar13 = local_80;
    FUN_100473714();
    (**(code **)(lVar11 + 8))(param_2,param_4);
    pcVar8 = *(code **)(lVar1 + 8);
    param_2 = lVar12;
    param_4 = uVar4;
    puVar6 = puVar14;
  }
  (*pcVar8)(param_2,param_4);
  uVar10 = 0;
  puVar14 = puVar6;
joined_r0x0001004743e4:
  if (lVar5 == 0) {
    puVar14 = (undefined1 *)0x0;
    lVar13 = 0;
    uVar7 = 0;
    uVar9 = 0;
  }
  else {
    if ((uVar7 & 0xff) == 0) {
      uVar9 = 0;
      if (lVar13 != 0) {
        uVar9 = uVar10;
      }
      if (puVar14 != (undefined1 *)0x0) {
        uVar9 = uVar10;
      }
    }
    else {
      uVar9 = uVar10;
      if ((((uint)uVar7 & 0xff) != 1) && (uVar9 = 0, *(long *)(lVar5 + 0x10) != 0)) {
        uVar9 = uVar10;
      }
    }
    uVar7 = uVar7 & 0xff;
  }
  *local_78 = (long)puVar14;
  local_78[1] = lVar13;
  local_78[2] = uVar7;
  local_78[3] = lVar5;
  *(undefined1 *)(local_78 + 4) = uVar9;
  return;
}

