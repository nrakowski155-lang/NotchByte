// rea decompile_all
// name: FUN_100260b58
// address: 0x100260b58
// body: available
// range: 0x100260b58-0x100260c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_100260b58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5,long param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  long extraout_x8;
  long lVar3;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined1 auStack_88 [24];
  undefined *local_70;
  undefined **ppuStack_68;
  
  lVar3 = *(long *)(param_6 + -8);
  local_98 = param_2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar3 + 0x40));
  FUN_10025fcc8(0);
  local_70 = &DAT_10071eb28;
  ppuStack_68 = &PTR_PTR_10071eb38;
  (**(code **)(lVar3 + 0x10))
            (auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_4,param_6);
  puVar1 = auStack_88;
  FUN_100260500(puVar1,param_3,auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_5,
                param_6,param_7,param_8);
  puVar2 = puVar1;
  FUN_10025aa78();
  _swift_retain();
  _swift_release(puVar1);
  return puVar2;
}

