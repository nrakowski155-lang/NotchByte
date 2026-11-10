// rea decompile_all
// name: FUN_10034ad38
// address: 0x10034ad38
// body: available
// range: 0x10034ad38-0x10034ade3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10034ad38(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  lVar6 = 0;
  FUN_100336e08();
  puVar1 = (undefined8 *)(param_2 + *(int *)(lVar6 + 0x1c));
  uVar2 = *puVar1;
  uVar4 = puVar1[1];
  uVar3 = puVar1[2];
  uVar5 = puVar1[3];
  puVar1 = (undefined8 *)(param_2 + *(int *)(lVar6 + 0x14));
  uStack_68 = puVar1[5];
  local_70 = puVar1[4];
  uStack_58 = puVar1[7];
  uStack_60 = puVar1[6];
  uStack_88 = puVar1[1];
  local_90 = *puVar1;
  uStack_78 = puVar1[3];
  uStack_80 = puVar1[2];
  _swift_unknownObjectRetain(uVar2);
  FUN_10034a5e0(param_1,uVar2,uVar4,uVar3,uVar5,&local_90,FUN_1003a8240);
  _swift_unknownObjectRelease(uVar2);
  return (uint)param_1 & 1;
}

