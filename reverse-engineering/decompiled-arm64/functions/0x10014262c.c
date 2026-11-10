// rea decompile_all
// name: FUN_10014262c
// address: 0x10014262c
// body: available
// range: 0x10014262c-0x100142897 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10014262c(undefined8 param_1,undefined8 param_2,undefined8 param_3,ID param_4,ulong param_5
                  )

{
  long lVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  NSDictionary *pNVar5;
  ulong uVar6;
  long unaff_x20;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auStack_110 [88];
  undefined1 *local_b8;
  long lStack_b0;
  long local_90;
  undefined1 *local_88 [5];
  
  lVar1 = 0;
  FUN_10014eb74();
  lVar8 = *(long *)(lVar1 + -8);
  lVar7 = *(long *)(lVar8 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar3 = auStack_110 + -(lVar7 + 0xfU & 0xfffffffffffffff0);
  FUN_1000372bc(param_3,puVar3);
  uVar6 = (ulong)*(byte *)(lVar8 + 0x50);
  uVar9 = uVar6 + 0x10 & (uVar6 ^ 0xffffffffffffffff);
  puVar2 = &DAT_100712450;
  _swift_allocObject(&DAT_100712450,uVar9 + lVar7,uVar6 | 7);
  FUN_1001438dc(puVar3,puVar2 + uVar9);
  *(undefined8 *)(unaff_x20 + 0x10) = param_1;
  *(undefined8 *)(unaff_x20 + 0x18) = param_2;
  *(code **)(unaff_x20 + 0x28) = FUN_100143920;
  *(undefined **)(unaff_x20 + 0x30) = puVar2;
  *(ID *)(unaff_x20 + 0x20) = param_4;
  FUN_10014395c();
  _swift_bridgeObjectRetain(param_2);
  _swift_retain();
  FUN_10049ddbc(&stack0xffffffffffffff58,param_3,lVar1,lVar1,puVar3,puVar3);
  if (local_90 == 0) {
    _swift_bridgeObjectRelease(param_2);
    FUN_100009a38(&stack0xffffffffffffff58,&DAT_100769320);
  }
  else {
    FUN_10003c3f8(&stack0xffffffffffffff58,local_88);
    puVar2 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar2 + 0x18) = 2;
    *(undefined8 *)(puVar2 + 0x10) = 1;
    *(undefined8 *)(puVar2 + 0x20) = param_1;
    *(undefined8 *)(puVar2 + 0x28) = param_2;
    FUN_10000e624(local_88,puVar2 + 0x30);
    puVar4 = puVar2;
    FUN_100141c00(puVar2);
    _swift_setDeallocating(puVar2);
    FUN_100009a38(puVar2 + 0x20,&DAT_10075fe98);
    pNVar5 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar4);
    _objc_msgSend(param_4,"registerDefaults:",pNVar5);
    FUN_100009f08(local_88);
  }
  if ((param_5 & 1) != 0) {
    local_88[0] = &stack0xffffffffffffff58;
    _swift_retain();
    local_b8 = puVar3;
    lStack_b0 = lVar1;
    FUN_1004850c8(local_88,1,&lStack_b0,&local_b8);
    _swift_release();
  }
  _swift_release();
  FUN_10001d390(param_3);
  return;
}

