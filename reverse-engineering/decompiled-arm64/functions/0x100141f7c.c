// rea decompile_all
// name: FUN_100141f7c
// address: 0x100141f7c
// body: available
// range: 0x100141f7c-0x10014218f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100141f7c(undefined8 param_1,undefined8 param_2,undefined4 param_3,ID param_4,ulong param_5
                  )

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  NSDictionary *pNVar4;
  long unaff_x20;
  undefined *local_c0;
  undefined *puStack_b8;
  long local_98;
  undefined1 *local_90 [4];
  undefined4 local_6c [3];
  
  puVar1 = &DAT_100712298;
  local_6c[0] = param_3;
  _swift_allocObject(&DAT_100712298,0x14,7);
  *(undefined4 *)(puVar1 + 0x10) = param_3;
  *(code **)(unaff_x20 + 0x28) = FUN_100142c28;
  *(undefined **)(unaff_x20 + 0x30) = puVar1;
  *(undefined8 *)(unaff_x20 + 0x10) = param_1;
  *(undefined8 *)(unaff_x20 + 0x18) = param_2;
  *(ID *)(unaff_x20 + 0x20) = param_4;
  FUN_1000c3f70();
  _swift_bridgeObjectRetain(param_2);
  _swift_retain();
  FUN_10049ddbc(&stack0xffffffffffffff50,local_6c,&DAT_10070f058,&DAT_10070f058,puVar1,puVar1);
  if (local_98 == 0) {
    _swift_bridgeObjectRelease(param_2);
    FUN_100009a38(&stack0xffffffffffffff50,&DAT_100769320);
  }
  else {
    FUN_10003c3f8(&stack0xffffffffffffff50,local_90);
    puVar2 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar2 + 0x18) = 2;
    *(undefined8 *)(puVar2 + 0x10) = 1;
    *(undefined8 *)(puVar2 + 0x20) = param_1;
    *(undefined8 *)(puVar2 + 0x28) = param_2;
    FUN_10000e624(local_90,puVar2 + 0x30);
    puVar3 = puVar2;
    FUN_100141c00(puVar2);
    _swift_setDeallocating(puVar2);
    FUN_100009a38(puVar2 + 0x20,&DAT_10075fe98);
    pNVar4 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar3);
    _objc_msgSend(param_4,"registerDefaults:",pNVar4);
    FUN_100009f08(local_90);
  }
  if ((param_5 & 1) != 0) {
    local_90[0] = &stack0xffffffffffffff50;
    _swift_retain();
    puStack_b8 = &DAT_10070f058;
    local_c0 = puVar1;
    FUN_1004850c8(local_90,1,&puStack_b8,&local_c0);
    _swift_release();
  }
  _swift_release();
  return;
}

