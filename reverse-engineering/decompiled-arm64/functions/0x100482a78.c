// rea decompile_all
// name: FUN_100482a78
// address: 0x100482a78
// body: available
// range: 0x100482a78-0x100482c27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_100482a78(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Dictionary DVar3;
  Dictionary DVar4;
  undefined *puVar5;
  undefined1 auStack_d0 [16];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined *local_78;
  long local_70;
  undefined8 local_68;
  
  uVar2 = 0;
  if (param_1 != 0) {
    uVar1 = 0xff;
    local_70 = param_1;
    _swift_getAssociatedTypeWitness
              (0xff,param_6,param_3,0x10068f078,&TargetProtocolRequirement_10068f088);
    uVar2 = param_6;
    _swift_getAssociatedConformanceWitness
              (param_6,param_3,uVar1,0x10068f078,&TargetProtocolRequirement_10068f080);
    _swift_getAssociatedTypeWitness(0,uVar2,uVar1,0x10068f0b0,&TargetProtocolRequirement_10068f0c0);
    local_78 = (undefined *)Swift::Dictionary::init();
    local_88 = auStack_90;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_c0 = param_2;
    uStack_b8 = param_3;
    local_b0 = param_4;
    uStack_a8 = param_5;
    local_a0 = param_6;
    _swift_getAssociatedTypeWitness
              (0xff,uVar2,uVar1,0x10068f0b0,&TargetProtocolRequirement_10068f0b8);
    DVar3 = Swift::Dictionary::typeMetadataAccessor();
    DVar4 = Swift::Dictionary::typeMetadataAccessor();
    puVar5 = PTR_Swift__Swift__Dictionary<undefined,undefined>_>Swift__Sequence_100701130;
    _swift_getWitnessTable
              (PTR_Swift__Swift__Dictionary<undefined,undefined>_>Swift__Sequence_100701130,
               DVar3.unknown);
    (extension_Swift)::Swift::Sequence::_reduce
              (&local_68,&local_78,FUN_10048454c,auStack_d0,DVar3.unknown,DVar4.unknown,puVar5);
    uVar2 = local_68;
  }
  return uVar2;
}

