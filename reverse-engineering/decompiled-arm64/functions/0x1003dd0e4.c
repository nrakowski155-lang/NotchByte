// rea decompile_all
// name: FUN_1003dd0e4
// address: 0x1003dd0e4
// body: available
// range: 0x1003dd0e4-0x1003dd1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003dd0e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  long extraout_x8;
  long lVar2;
  undefined8 local_70;
  long lStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  lVar1 = 0;
  local_70 = param_3;
  lStack_68 = param_4;
  local_60 = param_5;
  uStack_58 = param_6;
  FUN_1003dd270(0,&local_70);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)
            (*(long *)(*(long *)(lVar1 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar2 = (long)&local_70 - extraout_x8;
  (**(code **)(*(long *)(param_4 + -8) + 0x10))(lVar2,param_2,param_4);
  _swift_storeEnumTagMultiPayload(lVar2,lVar1,1);
  lVar1 = 0;
  local_70 = param_3;
  lStack_68 = param_4;
  local_60 = param_5;
  uStack_58 = param_6;
  FUN_1003dd270(0,&local_70);
  (**(code **)(*(long *)(lVar1 + -8) + 0x20))(param_1,lVar2,lVar1);
  return;
}

