// rea decompile_all
// name: FUN_10043e130
// address: 0x10043e130
// body: available
// range: 0x10043e130-0x10043e427 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010043e330) */
/* WARNING: Removing unreachable block (ram,0x00010043e3e0) */
/* WARNING: Removing unreachable block (ram,0x00010043e344) */
/* WARNING: Removing unreachable block (ram,0x00010043e404) */
/* WARNING: Removing unreachable block (ram,0x00010043e354) */

void FUN_10043e130(undefined8 param_1,ulong *param_2,ulong param_3,long param_4)

{
  ulong *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  __int64 _Var6;
  undefined *puVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined1 auStack_90 [8];
  long local_88;
  long local_80;
  long local_78;
  ulong *local_70;
  
  uVar2 = 0xff;
  local_70 = param_2;
  _swift_getAssociatedTypeWitness
            (0xff,param_4,param_3,0x10068e540,&TargetProtocolRequirement_10068e558);
  lVar3 = param_4;
  _swift_getAssociatedConformanceWitness
            (param_4,param_3,uVar2,0x10068e540,&TargetProtocolRequirement_10068e550);
  lVar11 = *(long *)(*(long *)(lVar3 + 8) + 8);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness
            (0,lVar11,uVar2,
             PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
             PTR___associated_type_descriptor_for_Swift_Collection_SubSequence_100700fd8);
  puVar12 = auStack_90 + -(*(long *)(*(long *)(lVar4 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  local_78 = lVar4;
  _swift_checkMetadataState(0,uVar2);
  local_88 = *(long *)(lVar5 + -8);
  local_80 = (long)puVar12 - (*(long *)(local_88 + 0x40) + 0xfU & 0xfffffffffffffff0);
  _Var6 = Swift::Collection::get_count();
  puVar1 = local_70;
  if (_Var6 == 0) {
    uVar10 = *local_70;
    uVar8 = uVar10;
    _swift_isUniquelyReferenced_nonNull_native();
    *puVar1 = uVar10;
    uVar9 = uVar10;
    if ((uVar8 & 1) == 0) {
      uVar9 = 0;
      FUN_1004314d0(0,*(long *)(uVar10 + 0x10) + 1,1,uVar10);
      *puVar1 = uVar9;
    }
    uVar8 = *(ulong *)(uVar9 + 0x10);
    uVar10 = uVar9;
    if (*(ulong *)(uVar9 + 0x18) >> 1 <= uVar8) {
      uVar10 = (ulong)(1 < *(ulong *)(uVar9 + 0x18));
      FUN_1004314d0(uVar10,uVar8 + 1,1,uVar9);
      *puVar1 = uVar10;
    }
    *(ulong *)(uVar10 + 0x10) = uVar8 + 1;
    *(undefined1 *)(uVar10 + uVar8 + 0x20) = 0;
  }
  else {
    (**(code **)(param_4 + 0x20))(param_3,param_4);
    if ((param_3 & 1) == 0) {
      (extension_Swift)::Swift::Collection::_get_first();
    }
    FUN_10043e9b8(puVar12,lVar5,lVar3);
    puVar7 = &DAT_1007773b0;
    FUN_1001be828(&DAT_1007773b0);
    lVar3 = local_78;
    _swift_getAssociatedConformanceWitness
              (lVar11,lVar5,local_78,
               PTR___protocol_requirements_base_descriptor_for_Swift_Collection_1007019d0,
               PTR___associated_conformance_descriptor_for_Swift_Collection_Swift_Collection_SubSequence__Swift_Collection_100701970
              );
    Swift::Array<undefined>::_append(puVar12,puVar7,lVar3,*(undefined8 *)(lVar11 + 8));
  }
  return;
}

