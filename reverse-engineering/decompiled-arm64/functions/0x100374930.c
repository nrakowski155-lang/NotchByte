// rea decompile_all
// name: FUN_100374930
// address: 0x100374930
// body: available
// range: 0x100374930-0x100374b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100374b30) */

void FUN_100374930(undefined8 param_1,long param_2)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long unaff_x21;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined2 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined2 local_70;
  undefined8 local_58;
  
  lVar4 = *(long *)(param_2 + 0x10);
  if (lVar4 != 0) {
    _swift_bridgeObjectRetain(param_2);
    uStack_d8 = *(undefined8 *)(param_2 + 0x48);
    local_e0 = *(undefined8 *)(param_2 + 0x40);
    uStack_c8 = *(undefined8 *)(param_2 + 0x58);
    uStack_d0 = *(undefined8 *)(param_2 + 0x50);
    local_c0 = *(undefined2 *)(param_2 + 0x60);
    uStack_f8 = *(undefined8 *)(param_2 + 0x28);
    local_100 = *(undefined8 *)(param_2 + 0x20);
    uStack_e8 = *(undefined8 *)(param_2 + 0x38);
    uStack_f0 = *(undefined8 *)(param_2 + 0x30);
    lVar5 = 0x68;
    while( true ) {
      lVar4 = lVar4 + -1;
      puVar2 = &local_100;
      FUN_10033c8e8(puVar2,FUN_10033b85c);
      FUN_10043af58();
      uVar6 = *puVar2;
      uVar1 = *(undefined1 *)(puVar2 + 1);
      uStack_88 = uStack_d8;
      local_90 = local_e0;
      uStack_78 = uStack_c8;
      uStack_80 = uStack_d0;
      local_70 = local_c0;
      uStack_a8 = uStack_f8;
      local_b0 = local_100;
      uStack_98 = uStack_e8;
      uStack_a0 = uStack_f0;
      FUN_10033c8e8(&local_100,FUN_10033b85c);
      uVar3 = 0;
      FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
      puVar2 = &local_b0;
      local_58 = uVar3;
      FUN_10035b7ac(puVar2,&local_58);
      uVar3 = local_58;
      if (unaff_x21 != 0) break;
      local_108 = puVar2;
      _swift_bridgeObjectRetain_n(local_58,2);
      _swift_bridgeObjectRetain(puVar2);
      FUN_10035da8c(&local_108,uVar3);
      _swift_bridgeObjectRelease(puVar2);
      _swift_bridgeObjectRelease(uVar3);
      puVar2 = local_108;
      FUN_10035dce8(uVar6,uVar1,1,param_1,local_108,uVar3);
      _swift_release(puVar2);
      _swift_bridgeObjectRelease_n(uVar3,2);
      FUN_10033c8e8(&local_100,FUN_10033b8f4);
      FUN_10033c8e8(&local_100,FUN_10033b8f4);
      if (lVar4 == 0) {
        _swift_bridgeObjectRelease(param_2);
        return;
      }
      puVar2 = (undefined8 *)(param_2 + lVar5);
      uStack_d8 = puVar2[5];
      local_e0 = puVar2[4];
      uStack_c8 = puVar2[7];
      uStack_d0 = puVar2[6];
      local_c0 = *(undefined2 *)(puVar2 + 8);
      uStack_f8 = puVar2[1];
      local_100 = *puVar2;
      uStack_e8 = puVar2[3];
      uStack_f0 = puVar2[2];
      lVar5 = lVar5 + 0x48;
    }
    _swift_bridgeObjectRelease(local_58);
    FUN_10033c8e8(&local_100,FUN_10033b8f4);
    _swift_bridgeObjectRelease(param_2);
    FUN_10033c8e8(&local_100,FUN_10033b8f4);
  }
  return;
}

