// rea decompile_all
// name: FUN_100141934
// address: 0x100141934
// body: available
// range: 0x100141934-0x100141ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

long FUN_100141934(undefined8 param_1,undefined8 param_2,undefined8 *param_3,ID param_4,uint param_5
                  )

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  NSDictionary *pNVar9;
  long unaff_x20;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined *local_f0;
  undefined *puStack_e8;
  long local_e0 [3];
  long local_c8;
  long *local_c0 [4];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined1 uStack_80;
  undefined7 uStack_7f;
  undefined1 uStack_78;
  
  uVar11 = param_3[1];
  uVar10 = *param_3;
  uVar12 = param_3[2];
  local_88 = (undefined1)param_3[3];
  uStack_7f = (undefined7)*(undefined8 *)((long)param_3 + 0x21);
  uStack_78 = (undefined1)((ulong)*(undefined8 *)((long)param_3 + 0x21) >> 0x38);
  uVar5 = uStack_78;
  uStack_87 = (undefined7)*(undefined8 *)((long)param_3 + 0x19);
  uStack_80 = (undefined1)((ulong)*(undefined8 *)((long)param_3 + 0x19) >> 0x38);
  local_90._0_1_ = (undefined1)uVar12;
  uVar3 = (undefined1)local_90;
  local_90._1_1_ = (undefined1)((ulong)uVar12 >> 8);
  uVar4 = local_90._1_1_;
  uVar1 = CONCAT71(uStack_87,local_88);
  uVar2 = CONCAT71(uStack_7f,uStack_80);
  puVar6 = &DAT_1007123b0;
  local_a0 = uVar10;
  uStack_98 = uVar11;
  local_90 = uVar12;
  _swift_allocObject(&DAT_1007123b0,0x39,7);
  *(undefined8 *)(puVar6 + 0x10) = uVar10;
  *(undefined8 *)(puVar6 + 0x18) = uVar11;
  puVar6[0x20] = uVar3;
  puVar6[0x21] = uVar4;
  *(undefined8 *)(puVar6 + 0x28) = uVar1;
  *(undefined8 *)(puVar6 + 0x30) = uVar2;
  puVar6[0x38] = uVar5;
  *(code **)(unaff_x20 + 0x28) = FUN_1001437e0;
  *(undefined **)(unaff_x20 + 0x30) = puVar6;
  *(undefined8 *)(unaff_x20 + 0x10) = param_1;
  *(undefined8 *)(unaff_x20 + 0x18) = param_2;
  *(ID *)(unaff_x20 + 0x20) = param_4;
  FUN_1000436b4();
  _swift_bridgeObjectRetain(uVar2);
  _swift_bridgeObjectRetain(param_2);
  _swift_retain(unaff_x20);
  FUN_10049ddbc(local_e0,&local_a0,&DAT_100710b70,&DAT_100710b70,puVar6,puVar6);
  if (local_c8 == 0) {
    _swift_bridgeObjectRelease(param_2);
    FUN_100009a38(local_e0,&DAT_100769320);
  }
  else {
    FUN_10003c3f8(local_e0,local_c0);
    puVar7 = &DAT_10075fe80;
    FUN_1000025c4();
    _swift_initStackObject();
    *(undefined8 *)(puVar7 + 0x18) = 2;
    *(undefined8 *)(puVar7 + 0x10) = 1;
    *(undefined8 *)(puVar7 + 0x20) = param_1;
    *(undefined8 *)(puVar7 + 0x28) = param_2;
    FUN_10000e624(local_c0,puVar7 + 0x30);
    puVar8 = puVar7;
    FUN_100141c00(puVar7);
    _swift_setDeallocating(puVar7);
    FUN_100009a38(puVar7 + 0x20,&DAT_10075fe98);
    pNVar9 = (extension_Foundation)::Swift::Dictionary::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(puVar8);
    _objc_msgSend(param_4,"registerDefaults:",pNVar9);
    FUN_100009f08(local_c0);
  }
  local_e0[0] = unaff_x20;
  if ((param_5 & 1) != 0) {
    local_c0[0] = local_e0;
    _swift_retain(unaff_x20);
    puStack_e8 = &DAT_100710b70;
    local_f0 = puVar6;
    FUN_1004850c8(local_c0,1,&puStack_e8,&local_f0);
    _swift_release(unaff_x20);
  }
  _swift_release(local_e0[0]);
  _swift_bridgeObjectRelease(CONCAT71(uStack_7f,uStack_80));
  return unaff_x20;
}

