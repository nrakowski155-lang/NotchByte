// rea decompile_all
// name: FUN_1003c9ec0
// address: 0x1003c9ec0
// body: available
// range: 0x1003c9ec0-0x1003ca013 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003c9ec0(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  long *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  long unaff_x21;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  long local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  plVar1 = (long *)param_2;
  FUN_10043aef8();
  lVar4 = *plVar1;
  uVar5 = (ulong)*(byte *)(plVar1 + 1);
  FUN_1003c6d90();
  if (unaff_x21 == 0) {
    FUN_10042f644(&local_140);
    if (local_100 == 0) {
      puVar2 = (undefined8 *)0xd000000000000032;
      FUN_100457cbc(0xd000000000000032,0x80000001005c0290,0xd000000000000013,0x80000001005aa230,
                    0x3b1);
      puVar3 = puVar2;
      FUN_1003333f4();
      _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
      *puVar3 = puVar2;
      _swift_willThrow();
      _swift_unknownObjectRelease(param_2);
    }
    else {
      uStack_a8 = uStack_138;
      local_b0 = local_140;
      uStack_98 = uStack_128;
      uStack_a0 = uStack_130;
      uStack_88 = uStack_118;
      local_90 = local_120;
      uStack_78 = uStack_108;
      uStack_80 = uStack_110;
      local_70 = local_100;
      uStack_60 = uStack_f0;
      local_68 = local_f8;
      local_58 = local_e8;
      FUN_1003caec0(&local_e0,&local_b0);
      *param_1 = param_2;
      param_1[1] = lVar4;
      param_1[2] = uVar5;
      param_1[3] = param_5;
      param_1[5] = lStack_d8;
      param_1[4] = local_e0;
      param_1[7] = lStack_c8;
      param_1[6] = lStack_d0;
      *(undefined1 *)(param_1 + 8) = local_c0;
    }
  }
  return;
}

