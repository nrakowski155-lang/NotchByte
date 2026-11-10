// rea decompile_all
// name: FUN_1001486d8
// address: 0x1001486d8
// body: available
// range: 0x1001486d8-0x100148887 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001486d8(undefined8 param_1,byte *param_2,long param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  byte bVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  code *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined1 local_c1;
  ulong local_c0 [7];
  char local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 uStack_51;
  undefined7 uStack_50;
  undefined8 uStack_49;
  
  if ((*param_2 & 1) == 0) {
    uStack_78 = *(undefined8 *)(param_3 + 0x88);
    local_80 = *(undefined8 *)(param_3 + 0x80);
    uStack_68 = *(undefined8 *)(param_3 + 0x98);
    uStack_70 = *(undefined8 *)(param_3 + 0x90);
    local_60 = *(undefined8 *)(param_3 + 0xa0);
    uStack_58 = (undefined7)*(undefined8 *)(param_3 + 0xa8);
    uStack_49 = *(undefined8 *)(param_3 + 0xb7);
    uStack_51 = (undefined1)*(undefined8 *)(param_3 + 0xaf);
    uStack_50 = (undefined7)((ulong)*(undefined8 *)(param_3 + 0xaf) >> 8);
    FUN_10002fe1c(&local_80,FUN_10002e95c);
    FUN_1001879c8(local_c0);
    FUN_10002fe1c(&local_80,FUN_10002e9c0);
    if (local_84 == '\x01') {
      uVar10 = *(ulong *)(param_3 + 0x110);
      uVar3 = *(undefined1 *)(param_3 + 0x118);
      FUN_10000a1a8(uVar10,uVar3);
      uVar5 = uVar10;
      FUN_100188830(uVar10,uVar3);
      FUN_10000a20c(uVar10,uVar3);
      if ((uVar5 & 1) != 0) {
        return;
      }
    }
    uVar10 = *(ulong *)(param_3 + 0xc0);
    uVar5 = uVar10;
    _swift_retain();
    FUN_100186a0c();
    _swift_release(uVar10);
    puVar6 = &DAT_100620908;
    _swift_getKeyPath(&DAT_100620908);
    puVar7 = &DAT_10075e690;
    local_c0[0] = uVar5;
    FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
    Observation::ObservationRegistrar::_access(local_c0,puVar6,puVar7);
    _swift_release(puVar6);
    bVar4 = *(byte *)(uVar5 + _TtC9NotchNook14NotchNookState::_locked);
    _swift_release(uVar5);
    if ((bVar4 & 1) == 0) {
      pcVar1 = *(code **)(param_3 + 0xf8);
      uVar2 = *(undefined8 *)(param_3 + 0x100);
      uVar3 = *(undefined1 *)(param_3 + 0x108);
      FUN_1000086e8(pcVar1,uVar2,uVar3);
      pcVar8 = pcVar1;
      uVar9 = uVar2;
      FUN_100186a30(pcVar1,uVar2,uVar3);
      FUN_1000087c0(pcVar1,uVar2,uVar3);
      local_c0[0] = local_c0[0] & 0xffffffffffffff00;
      local_c1 = 0;
      (*pcVar8)(local_c0,&local_c1);
      _swift_release(uVar9);
    }
  }
  return;
}

