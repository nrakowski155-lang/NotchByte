// rea decompile_all
// name: FUN_10027c7c0
// address: 0x10027c7c0
// body: available
// range: 0x10027c7c0-0x10027c8d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_10027c7c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,
             undefined8 param_9)

{
  Optional OVar1;
  undefined7 extraout_var;
  long extraout_x8;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined8 auStack_90 [2];
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_80 = param_3;
  uStack_78 = param_4;
  local_70 = param_6;
  uStack_68 = param_8;
  OVar1 = Swift::Optional::typeMetadataAccessor();
  lVar3 = *(long *)(CONCAT71(extraout_var,OVar1.value) + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar2 = (long)&local_80 + -extraout_x8;
  lVar4 = *(long *)(param_7 + -8);
  (**(code **)(lVar4 + 0x10))(lVar2,param_5,param_7);
  (**(code **)(lVar4 + 0x38))(lVar2,0,1,param_7);
  *(undefined8 *)((long)auStack_90 + -extraout_x8) = param_9;
  FUN_100281700(param_2,param_1,local_80,uStack_78,lVar2,local_70,param_7,uStack_68);
  (**(code **)(lVar3 + 8))(lVar2,CONCAT71(extraout_var,OVar1.value));
  auVar5._8_8_ = param_1;
  auVar5._0_8_ = param_2;
  return auVar5;
}

