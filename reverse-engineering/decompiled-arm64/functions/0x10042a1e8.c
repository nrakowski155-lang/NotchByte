// rea decompile_all
// name: FUN_10042a1e8
// address: 0x10042a1e8
// body: available
// range: 0x10042a1e8-0x10042a307 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042a1e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x21;
  undefined1 *puVar2;
  long lVar3;
  long lVar4;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar4 = *(long *)(param_4 + -8);
  local_78 = param_1;
  local_70 = param_6;
  uStack_68 = param_7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar4 + 0x40));
  puVar2 = auStack_80 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar1 = 0;
  FUN_100429128();
  lVar3 = *(long *)(lVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(lVar3 + 0x40) + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar4 + 0x10))(puVar2,param_2,param_4);
  FUN_10042a308((long)puVar2 - extraout_x8_00,puVar2,param_3,param_4,param_5,local_70,uStack_68);
  (**(code **)(lVar4 + 8))(param_2,param_4);
  if (unaff_x21 == 0) {
    (**(code **)(lVar3 + 0x20))(local_78,(long)puVar2 - extraout_x8_00,lVar1);
  }
  return;
}

