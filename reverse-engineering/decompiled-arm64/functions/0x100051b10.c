// rea decompile_all
// name: FUN_100051b10
// address: 0x100051b10
// body: available
// range: 0x100051b10-0x100051c37 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100051b10(long param_1,undefined8 *param_2)

{
  byte bVar1;
  Payload PVar2;
  Payload PVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auStack_138 [24];
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  _swift_beginAccess(param_1 + 0x10,auStack_138,0,0);
  PVar2.unknown = (undefined *)(param_1 + 0x10);
  _swift_weakLoadStrong();
  if (PVar2.unknown != (undefined *)0x0) {
    uStack_98 = param_2[0x11];
    uStack_a0 = param_2[0x10];
    uStack_88 = param_2[0x13];
    local_90 = param_2[0x12];
    uStack_b8 = param_2[0xd];
    local_c0 = param_2[0xc];
    uStack_a8 = param_2[0xf];
    local_b0 = param_2[0xe];
    local_80 = *(undefined1 *)(param_2 + 0x14);
    uStack_d8 = param_2[9];
    local_e0 = param_2[8];
    uStack_c8 = param_2[0xb];
    uStack_d0 = param_2[10];
    uVar5 = param_2[1];
    uVar4 = *param_2;
    uVar8 = param_2[3];
    uVar6 = param_2[2];
    uVar9 = param_2[5];
    uVar7 = param_2[4];
    uStack_e8 = param_2[7];
    local_f0 = param_2[6];
    bVar1 = (byte)local_f0;
    local_120 = uVar4;
    uStack_118 = uVar5;
    local_110 = uVar6;
    uStack_108 = uVar8;
    local_100 = uVar7;
    uStack_f8 = uVar9;
    if ((byte)local_f0 == 2) {
      FUN_100054a38();
      _swift_release(PVar2.unknown);
    }
    else {
      PVar3.unknown = PVar2.unknown;
      MediaRemoteAdapter::TrackInfo::Payload::_get_artwork(PVar2);
      FUN_100051c38(uVar4,uVar5,uVar6,uVar8,uVar7,uVar9,bVar1 & 1,PVar3.unknown,uStack_c8,local_c0,
                    uStack_b8,local_b0);
      _swift_release(PVar2.unknown);
    }
  }
  return;
}

