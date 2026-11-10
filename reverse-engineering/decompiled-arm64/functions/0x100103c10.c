// rea decompile_all
// name: FUN_100103c10
// address: 0x100103c10
// body: available
// range: 0x100103c10-0x100103d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100103c10(undefined8 *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 local_70;
  undefined8 local_58;
  
  if (DAT_100759cf8 != -1) {
    _swift_once(&DAT_100759cf8,FUN_100184a58);
  }
  uVar3 = DAT_100782d00;
  puVar1 = &DAT_10061d290;
  _swift_getKeyPath(&DAT_10061d290);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  local_80 = uVar3;
  uStack_78 = 1;
  local_70 = 0;
  local_58 = uVar3;
  puVar2 = &DAT_100762fb0;
  FUN_100002a04(&DAT_100762fb0,FUN_100184c90,&TargetProtocolConformanceDescriptor_1006232a0);
  _swift_retain(uVar3);
  Observation::ObservationRegistrar::_withMutation
            (&local_58,puVar1,FUN_100096550,auStack_90,PTR___type_metadata_for____1007028d0 + 8,
             puVar2);
  _swift_release(uVar3);
  _swift_release(puVar1);
  puVar1 = &DAT_10070f458;
  _swift_allocObject(&DAT_10070f458,0x89,7);
  uVar3 = param_1[8];
  uVar5 = param_1[0xb];
  uVar4 = param_1[10];
  *(undefined8 *)(puVar1 + 0x58) = param_1[9];
  *(undefined8 *)(puVar1 + 0x50) = uVar3;
  *(undefined8 *)(puVar1 + 0x68) = uVar5;
  *(undefined8 *)(puVar1 + 0x60) = uVar4;
  uVar3 = param_1[0xc];
  *(undefined8 *)(puVar1 + 0x78) = param_1[0xd];
  *(undefined8 *)(puVar1 + 0x70) = uVar3;
  uVar3 = *(undefined8 *)((long)param_1 + 0x69);
  *(undefined8 *)(puVar1 + 0x81) = *(undefined8 *)((long)param_1 + 0x71);
  *(undefined8 *)(puVar1 + 0x79) = uVar3;
  uVar3 = *param_1;
  uVar5 = param_1[3];
  uVar4 = param_1[2];
  *(undefined8 *)(puVar1 + 0x18) = param_1[1];
  *(undefined8 *)(puVar1 + 0x10) = uVar3;
  *(undefined8 *)(puVar1 + 0x28) = uVar5;
  *(undefined8 *)(puVar1 + 0x20) = uVar4;
  uVar3 = param_1[4];
  uVar5 = param_1[7];
  uVar4 = param_1[6];
  *(undefined8 *)(puVar1 + 0x38) = param_1[5];
  *(undefined8 *)(puVar1 + 0x30) = uVar3;
  *(undefined8 *)(puVar1 + 0x48) = uVar5;
  *(undefined8 *)(puVar1 + 0x40) = uVar4;
  FUN_100105af4(param_1);
  FUN_10001a294(0,FUN_100105c98,puVar1);
  _swift_release(puVar1);
  return;
}

