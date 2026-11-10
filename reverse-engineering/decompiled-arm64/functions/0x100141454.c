// rea decompile_all
// name: FUN_100141454
// address: 0x100141454
// body: available
// range: 0x100141454-0x1001416cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100141454(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined2 param_4,
                  undefined8 param_5,undefined8 param_6,ID param_7,ulong param_8)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  NSDictionary *pNVar4;
  long unaff_x20;
  undefined8 *local_100;
  undefined *puStack_f8;
  long local_d8;
  undefined1 *local_d0;
  undefined7 uStack_c8;
  undefined1 uStack_c1;
  undefined7 uStack_c0;
  undefined8 uStack_b9;
  undefined2 local_b0;
  undefined6 uStack_ae;
  undefined7 uStack_a8;
  undefined1 uStack_a1;
  undefined7 local_a0;
  undefined1 uStack_99;
  undefined4 local_98;
  undefined2 local_94;
  undefined1 local_92;
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  undefined8 uStack_79;
  
  uStack_a8 = (undefined7)param_1;
  uStack_a1 = (undefined1)((ulong)param_1 >> 0x38);
  local_a0 = (undefined7)param_5;
  uStack_99 = (undefined1)((ulong)param_5 >> 0x38);
  local_98 = (undefined4)param_6;
  local_92 = (undefined1)((ulong)param_6 >> 0x30);
  local_94 = (undefined2)((ulong)param_6 >> 0x20);
  local_90 = CONCAT62(uStack_ae,param_4);
  uStack_79 = CONCAT17(local_92,CONCAT25(local_94,CONCAT41(local_98,uStack_99)));
  uStack_81 = uStack_a1;
  uStack_80 = local_a0;
  puVar1 = &DAT_1007121a8;
  local_b0 = param_4;
  uStack_88 = uStack_a8;
  _swift_allocObject(&DAT_1007121a8,0x2f,7);
  *(ulong *)(puVar1 + 0x18) = CONCAT17(uStack_a1,uStack_a8);
  *(ulong *)(puVar1 + 0x10) = CONCAT62(uStack_ae,local_b0);
  *(ulong *)(puVar1 + 0x27) = CONCAT17(local_92,CONCAT25(local_94,CONCAT41(local_98,uStack_99)));
  *(ulong *)(puVar1 + 0x1f) = CONCAT71(local_a0,uStack_a1);
  *(code **)(unaff_x20 + 0x28) = FUN_1001421b4;
  *(undefined **)(unaff_x20 + 0x30) = puVar1;
  *(undefined8 *)(unaff_x20 + 0x10) = param_2;
  *(undefined8 *)(unaff_x20 + 0x18) = param_3;
  *(ID *)(unaff_x20 + 0x20) = param_7;
  puVar2 = &local_90;
  FUN_1000211a0();
  FUN_100064670();
  _swift_bridgeObjectRetain(param_3);
  _swift_retain();
  FUN_10049ddbc(&stack0xffffffffffffff10,&local_b0,&DAT_10070b748,&DAT_10070b748,puVar2,puVar2);
  if (local_d8 == 0) {
    _swift_bridgeObjectRelease(param_3);
    FUN_100009a38(&stack0xffffffffffffff10,&DAT_100769320);
  }
  else {
    FUN_10003c3f8(&stack0xffffffffffffff10,&local_d0);
    puVar1 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar1 + 0x18) = 2;
    *(undefined8 *)(puVar1 + 0x10) = 1;
    *(undefined8 *)(puVar1 + 0x20) = param_2;
    *(undefined8 *)(puVar1 + 0x28) = param_3;
    FUN_10000e624(&local_d0,puVar1 + 0x30);
    puVar3 = puVar1;
    FUN_100141c00(puVar1);
    _swift_setDeallocating(puVar1);
    FUN_100009a38(puVar1 + 0x20,&DAT_10075fe98);
    pNVar4 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar3);
    _objc_msgSend(param_7,"registerDefaults:",pNVar4);
    FUN_100009f08(&local_d0);
  }
  if ((param_8 & 1) != 0) {
    local_d0 = &stack0xffffffffffffff10;
    _swift_retain();
    puStack_f8 = &DAT_10070b748;
    local_100 = puVar2;
    FUN_1004850c8(&local_d0,1,&puStack_f8,&local_100);
    _swift_release();
  }
  _swift_release();
  local_d0 = (undefined1 *)CONCAT62(uStack_ae,local_b0);
  uStack_c8 = uStack_a8;
  uStack_b9 = CONCAT17(local_92,CONCAT25(local_94,CONCAT41(local_98,uStack_99)));
  uStack_c1 = uStack_a1;
  uStack_c0 = local_a0;
  FUN_100014dc4(&local_d0);
  return;
}

