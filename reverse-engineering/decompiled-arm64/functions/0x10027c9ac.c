// rea decompile_all
// name: FUN_10027c9ac
// address: 0x10027c9ac
// body: available
// range: 0x10027c9ac-0x10027cab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_10027c9ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             long param_5,undefined8 param_6)

{
  Optional OVar1;
  undefined7 extraout_var;
  long extraout_x8;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_70 [8];
  undefined8 local_68;
  
  local_68 = param_6;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar4 = *(long *)(CONCAT71(extraout_var,OVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar4 + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar2 = auStack_70 + -extraout_x8;
  lVar3 = *(long *)(param_5 + -8);
  (**(code **)(lVar3 + 0x10))(puVar2,param_4,param_5);
  (**(code **)(lVar3 + 0x38))(puVar2,0,1,param_5);
  FUN_100281a80(param_3,param_1,param_2,puVar2,param_5,local_68);
  (**(code **)(lVar4 + 8))(puVar2,CONCAT71(extraout_var,OVar1.value));
  auVar5._8_8_ = param_1;
  auVar5._0_8_ = param_3;
  return auVar5;
}

