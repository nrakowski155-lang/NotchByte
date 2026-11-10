// rea decompile_all
// name: FUN_10009897c
// address: 0x10009897c
// body: available
// range: 0x10009897c-0x100098a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

long FUN_10009897c(undefined8 param_1,undefined1 param_2,long param_3,undefined1 param_4,
                  long param_5)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  *(undefined8 *)(param_5 + 0x18) = 0;
  _swift_unknownObjectWeakInit(param_5 + 0x10,0);
  *(undefined1 *)(param_5 + 0x29) = 1;
  puVar1 = &DAT_10075de30;
  FUN_1000025c4();
  _swift_initStaticObject();
  *(undefined **)(param_5 + 0x30) = puVar1;
  *(undefined ***)(param_5 + 0x18) = &PTR_PTR_10070a4c0;
  _swift_unknownObjectWeakAssign(param_5 + 0x10,param_1);
  *(undefined1 *)(param_5 + 0x38) = 0;
  lVar2 = 0;
  FUN_10003f9e4();
  _swift_allocObject();
  *(undefined8 *)(lVar2 + 0x18) = 0;
  _swift_unknownObjectWeakInit(lVar2 + 0x10,0);
  *(undefined8 *)(lVar2 + 0x40) = 0;
  *(undefined8 *)(lVar2 + 0x28) = 0;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  *(undefined8 *)(lVar2 + 0x30) = 0;
  *(long *)(param_5 + 0x20) = lVar2;
  *(undefined1 *)(param_5 + 0x28) = param_2;
  *(undefined1 *)(param_5 + 0x29) = param_4;
  if (*(long *)(param_3 + 0x10) != 0) {
    uVar3 = *(undefined8 *)(param_5 + 0x30);
    *(long *)(param_5 + 0x30) = param_3;
    _swift_bridgeObjectRetain(param_3);
    _swift_bridgeObjectRelease(uVar3);
  }
  return param_5;
}

