// rea decompile_all
// name: FUN_100142420
// address: 0x100142420
// body: available
// range: 0x100142420-0x10014262b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100142420(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  ID param_5,ulong param_6,long param_7,undefined8 param_8,code *param_9,
                  undefined8 param_10)

{
  undefined *puVar1;
  undefined *puVar2;
  NSDictionary *pNVar3;
  long unaff_x20;
  long local_c8;
  undefined8 uStack_c0;
  long local_a0;
  undefined1 *local_98 [4];
  undefined8 local_78;
  undefined8 uStack_70;
  
  local_78 = param_3;
  uStack_70 = param_4;
  _swift_allocObject(param_7,0x20,7);
  *(undefined8 *)(param_7 + 0x10) = param_3;
  *(undefined8 *)(param_7 + 0x18) = param_4;
  *(undefined8 *)(unaff_x20 + 0x28) = param_8;
  *(long *)(unaff_x20 + 0x30) = param_7;
  *(undefined8 *)(unaff_x20 + 0x10) = param_1;
  *(undefined8 *)(unaff_x20 + 0x18) = param_2;
  *(ID *)(unaff_x20 + 0x20) = param_5;
  (*param_9)();
  _swift_bridgeObjectRetain(param_2);
  _swift_retain();
  FUN_10049ddbc(&stack0xffffffffffffff48,&local_78,param_10,param_10,param_7,param_7);
  if (local_a0 == 0) {
    _swift_bridgeObjectRelease(param_2);
    FUN_100009a38(&stack0xffffffffffffff48,&DAT_100769320);
  }
  else {
    FUN_10003c3f8(&stack0xffffffffffffff48,local_98);
    puVar1 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar1 + 0x18) = 2;
    *(undefined8 *)(puVar1 + 0x10) = 1;
    *(undefined8 *)(puVar1 + 0x20) = param_1;
    *(undefined8 *)(puVar1 + 0x28) = param_2;
    FUN_10000e624(local_98,puVar1 + 0x30);
    puVar2 = puVar1;
    FUN_100141c00(puVar1);
    _swift_setDeallocating(puVar1);
    FUN_100009a38(puVar1 + 0x20,&DAT_10075fe98);
    pNVar3 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar2);
    _objc_msgSend(param_5,"registerDefaults:",pNVar3);
    FUN_100009f08(local_98);
  }
  if ((param_6 & 1) != 0) {
    local_98[0] = &stack0xffffffffffffff48;
    _swift_retain();
    uStack_c0 = param_10;
    local_c8 = param_7;
    FUN_1004850c8(local_98,1,&uStack_c0,&local_c8);
    _swift_release();
  }
  _swift_release();
  return;
}

