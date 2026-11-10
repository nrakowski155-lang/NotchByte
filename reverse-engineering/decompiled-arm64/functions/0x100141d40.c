// rea decompile_all
// name: FUN_100141d40
// address: 0x100141d40
// body: available
// range: 0x100141d40-0x100141f7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100141d40(undefined8 param_1,undefined8 param_2,undefined8 *param_3,ID param_4,
                  ulong param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  NSDictionary *pNVar4;
  long unaff_x20;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *local_100;
  undefined *puStack_f8;
  long local_d8;
  undefined1 *local_d0 [4];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined6 uStack_88;
  undefined2 uStack_82;
  undefined6 uStack_80;
  undefined8 uStack_7a;
  
  uStack_a8 = param_3[1];
  local_b0 = *param_3;
  uStack_98 = param_3[3];
  uStack_a0 = param_3[2];
  local_90 = param_3[4];
  uStack_88 = (undefined6)param_3[5];
  uStack_7a = *(undefined8 *)((long)param_3 + 0x36);
  uStack_82 = (undefined2)*(undefined8 *)((long)param_3 + 0x2e);
  uStack_80 = (undefined6)((ulong)*(undefined8 *)((long)param_3 + 0x2e) >> 0x10);
  puVar1 = &DAT_1007122c0;
  _swift_allocObject(&DAT_1007122c0,0x4e,7);
  uVar5 = *param_3;
  uVar7 = param_3[3];
  uVar6 = param_3[2];
  *(undefined8 *)(puVar1 + 0x18) = param_3[1];
  *(undefined8 *)(puVar1 + 0x10) = uVar5;
  *(undefined8 *)(puVar1 + 0x28) = uVar7;
  *(undefined8 *)(puVar1 + 0x20) = uVar6;
  uVar5 = param_3[4];
  *(undefined8 *)(puVar1 + 0x38) = param_3[5];
  *(undefined8 *)(puVar1 + 0x30) = uVar5;
  uVar5 = *(undefined8 *)((long)param_3 + 0x2e);
  *(undefined8 *)(puVar1 + 0x46) = *(undefined8 *)((long)param_3 + 0x36);
  *(undefined8 *)(puVar1 + 0x3e) = uVar5;
  *(code **)(unaff_x20 + 0x28) = FUN_100142c5c;
  *(undefined **)(unaff_x20 + 0x30) = puVar1;
  *(undefined8 *)(unaff_x20 + 0x10) = param_1;
  *(undefined8 *)(unaff_x20 + 0x18) = param_2;
  *(ID *)(unaff_x20 + 0x20) = param_4;
  FUN_100094058();
  _swift_bridgeObjectRetain(param_2);
  _swift_retain();
  FUN_10049ddbc(&stack0xffffffffffffff10,&local_b0,&DAT_100715fd0,&DAT_100715fd0,puVar1,puVar1);
  if (local_d8 == 0) {
    _swift_bridgeObjectRelease(param_2);
    FUN_100009a38(&stack0xffffffffffffff10,&DAT_100769320);
  }
  else {
    FUN_10003c3f8(&stack0xffffffffffffff10,local_d0);
    puVar2 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar2 + 0x18) = 2;
    *(undefined8 *)(puVar2 + 0x10) = 1;
    *(undefined8 *)(puVar2 + 0x20) = param_1;
    *(undefined8 *)(puVar2 + 0x28) = param_2;
    FUN_10000e624(local_d0,puVar2 + 0x30);
    puVar3 = puVar2;
    FUN_100141c00(puVar2);
    _swift_setDeallocating(puVar2);
    FUN_100009a38(puVar2 + 0x20,&DAT_10075fe98);
    pNVar4 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar3);
    _objc_msgSend(param_4,"registerDefaults:",pNVar4);
    FUN_100009f08(local_d0);
  }
  if ((param_5 & 1) != 0) {
    local_d0[0] = &stack0xffffffffffffff10;
    _swift_retain();
    puStack_f8 = &DAT_100715fd0;
    local_100 = puVar1;
    FUN_1004850c8(local_d0,1,&puStack_f8,&local_100);
    _swift_release();
  }
  _swift_release();
  return;
}

