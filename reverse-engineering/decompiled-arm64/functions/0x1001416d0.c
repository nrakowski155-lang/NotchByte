// rea decompile_all
// name: FUN_1001416d0
// address: 0x1001416d0
// body: available
// range: 0x1001416d0-0x100141933 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1001416d0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,ID param_4,
                  ulong param_5)

{
  undefined *puVar1;
  undefined1 **ppuVar2;
  undefined *puVar3;
  NSDictionary *pNVar4;
  long unaff_x20;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 **local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  uStack_c8 = param_3[1];
  local_d0 = (undefined1 *)*param_3;
  uStack_b8 = param_3[3];
  uStack_c0 = param_3[2];
  uStack_a8 = param_3[5];
  local_b0 = param_3[4];
  puVar1 = &DAT_100712180;
  local_a0 = local_d0;
  uStack_98 = uStack_c8;
  uStack_90 = uStack_c0;
  uStack_88 = uStack_b8;
  local_80 = local_b0;
  uStack_78 = uStack_a8;
  _swift_allocObject(&DAT_100712180,0x40,7);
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
  *(code **)(unaff_x20 + 0x28) = FUN_100141bc8;
  *(undefined **)(unaff_x20 + 0x30) = puVar1;
  *(undefined8 *)(unaff_x20 + 0x10) = param_1;
  *(undefined8 *)(unaff_x20 + 0x18) = param_2;
  *(ID *)(unaff_x20 + 0x20) = param_4;
  ppuVar2 = &local_a0;
  FUN_1000d0128();
  FUN_10006a498();
  _swift_bridgeObjectRetain(param_2);
  _swift_retain();
  FUN_10049ddbc(&stack0xffffffffffffff10,&local_d0,&DAT_100712620,&DAT_100712620,ppuVar2,ppuVar2);
  if (local_d8 == 0) {
    _swift_bridgeObjectRelease(param_2);
    FUN_100009a38(&stack0xffffffffffffff10,&DAT_100769320);
  }
  else {
    FUN_10003c3f8(&stack0xffffffffffffff10,&local_120);
    puVar1 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar1 + 0x18) = 2;
    *(undefined8 *)(puVar1 + 0x10) = 1;
    *(undefined8 *)(puVar1 + 0x20) = param_1;
    *(undefined8 *)(puVar1 + 0x28) = param_2;
    FUN_10000e624(&local_120,puVar1 + 0x30);
    puVar3 = puVar1;
    FUN_100141c00(puVar1);
    _swift_setDeallocating(puVar1);
    FUN_100009a38(puVar1 + 0x20,&DAT_10075fe98);
    pNVar4 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar3);
    _objc_msgSend(param_4,"registerDefaults:",pNVar4);
    FUN_100009f08(&local_120);
  }
  if ((param_5 & 1) != 0) {
    local_120 = &stack0xffffffffffffff10;
    _swift_retain();
    puStack_128 = &DAT_100712620;
    local_130 = ppuVar2;
    FUN_1004850c8(&local_120,1,&puStack_128,&local_130);
    _swift_release();
  }
  _swift_release();
  uStack_118 = uStack_c8;
  local_120 = local_d0;
  uStack_108 = uStack_b8;
  uStack_110 = uStack_c0;
  uStack_f8 = uStack_a8;
  local_100 = local_b0;
  FUN_100074b38(&local_120);
  return;
}

