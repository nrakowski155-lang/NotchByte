// rea decompile_all
// name: FUN_100389348
// address: 0x100389348
// body: available
// range: 0x100389348-0x10038951f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100389348(undefined8 *param_1,long param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long unaff_x21;
  undefined8 uVar3;
  long local_160;
  byte local_158;
  long local_120;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  uVar3 = *param_1;
  _swift_unknownObjectRetain(uVar3);
  FUN_10042f644(&local_160);
  if (local_120 == 0) {
    _swift_unknownObjectRelease(uVar3);
  }
  else if ((local_160 == param_2) && ((uint)local_158 == ((uint)param_3 & 0xff))) {
    FUN_10042f644(&local_100);
    if (local_c0 == 0) {
      puVar1 = (undefined8 *)0xd00000000000003c;
      FUN_100457cbc(0xd00000000000003c,0x80000001005aa2d0,0xd000000000000013,0x80000001005aa230,
                    0x407);
      puVar2 = puVar1;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar2,0,0);
      *puVar2 = puVar1;
      _swift_willThrow();
    }
    else {
      uStack_98 = uStack_f8;
      local_a0 = local_100;
      uStack_88 = uStack_e8;
      uStack_90 = uStack_f0;
      uStack_78 = uStack_d8;
      local_80 = local_e0;
      uStack_68 = uStack_c8;
      uStack_70 = uStack_d0;
      uStack_50 = uStack_b0;
      local_58 = local_b8;
      local_60 = local_c0;
      local_48 = local_a8;
      FUN_1004253f0(&local_a0,param_2,param_3);
      if (unaff_x21 == 0) {
        _swift_unknownObjectRetain();
        FUN_100266ef4(&local_100);
        _swift_unknownObjectRelease(uVar3);
        FUN_100266ef4(&local_160);
        return;
      }
      FUN_100266ef4(&local_100);
    }
    _swift_unknownObjectRelease(uVar3);
    FUN_100266ef4(&local_160);
  }
  else {
    _swift_unknownObjectRelease(uVar3);
    FUN_100266ef4(&local_160);
  }
  return;
}

