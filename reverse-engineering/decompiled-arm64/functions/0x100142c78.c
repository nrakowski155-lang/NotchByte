// rea decompile_all
// name: FUN_100142c78
// address: 0x100142c78
// body: available
// range: 0x100142c78-0x100142ea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100142c78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,ID param_7,ulong param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  NSDictionary *pNVar4;
  long unaff_x20;
  undefined *local_d8;
  undefined *puStack_d0;
  long local_b0;
  undefined1 *local_a8 [4];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  puVar1 = &DAT_100712400;
  local_88 = param_3;
  uStack_80 = param_4;
  local_78 = param_5;
  uStack_70 = param_6;
  _swift_allocObject(&DAT_100712400,0x30,7);
  *(undefined8 *)(puVar1 + 0x10) = param_3;
  *(undefined8 *)(puVar1 + 0x18) = param_4;
  *(undefined8 *)(puVar1 + 0x20) = param_5;
  *(undefined8 *)(puVar1 + 0x28) = param_6;
  *(code **)(unaff_x20 + 0x28) = FUN_100143830;
  *(undefined **)(unaff_x20 + 0x30) = puVar1;
  *(undefined8 *)(unaff_x20 + 0x10) = param_1;
  *(undefined8 *)(unaff_x20 + 0x18) = param_2;
  *(ID *)(unaff_x20 + 0x20) = param_7;
  FUN_1000fa9f4();
  _swift_bridgeObjectRetain(param_5);
  _swift_bridgeObjectRetain(param_2);
  _swift_retain();
  FUN_10049ddbc(&stack0xffffffffffffff38,&local_88,&DAT_100713490,&DAT_100713490,puVar1,puVar1);
  if (local_b0 == 0) {
    _swift_bridgeObjectRelease(param_2);
    FUN_100009a38(&stack0xffffffffffffff38,&DAT_100769320);
  }
  else {
    FUN_10003c3f8(&stack0xffffffffffffff38,local_a8);
    puVar2 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar2 + 0x18) = 2;
    *(undefined8 *)(puVar2 + 0x10) = 1;
    *(undefined8 *)(puVar2 + 0x20) = param_1;
    *(undefined8 *)(puVar2 + 0x28) = param_2;
    FUN_10000e624(local_a8,puVar2 + 0x30);
    puVar3 = puVar2;
    FUN_100141c00(puVar2);
    _swift_setDeallocating(puVar2);
    FUN_100009a38(puVar2 + 0x20,&DAT_10075fe98);
    pNVar4 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar3);
    _objc_msgSend(param_7,"registerDefaults:",pNVar4);
    FUN_100009f08(local_a8);
  }
  if ((param_8 & 1) != 0) {
    local_a8[0] = &stack0xffffffffffffff38;
    _swift_retain();
    puStack_d0 = &DAT_100713490;
    local_d8 = puVar1;
    FUN_1004850c8(local_a8,1,&puStack_d0,&local_d8);
    _swift_release();
  }
  _swift_release();
  return;
}

