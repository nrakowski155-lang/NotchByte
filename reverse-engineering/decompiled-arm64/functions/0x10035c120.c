// rea decompile_all
// name: FUN_10035c120
// address: 0x10035c120
// body: available
// range: 0x10035c120-0x10035c2f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_10035c120(long param_1,long *param_2)

{
  ulong uVar1;
  undefined1 uVar2;
  undefined *puVar3;
  code *pcVar4;
  undefined8 *puVar5;
  long unaff_x21;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar7 = *(long *)(param_1 + 0x10);
  FUN_10037a110(0,lVar7,0);
  if (lVar7 == 0) {
    _swift_bridgeObjectRetain(param_1);
  }
  else {
    _swift_bridgeObjectRetain(param_1);
    lVar10 = 0x20;
    do {
      puVar5 = (undefined8 *)(param_1 + lVar10);
      uStack_118 = puVar5[9];
      local_120 = puVar5[8];
      uStack_108 = puVar5[0xb];
      uStack_110 = puVar5[10];
      uStack_138 = puVar5[5];
      local_140 = puVar5[4];
      uStack_128 = puVar5[7];
      uStack_130 = puVar5[6];
      uStack_d8 = puVar5[0x11];
      local_e0 = puVar5[0x10];
      uStack_c8 = puVar5[0x13];
      uStack_d0 = puVar5[0x12];
      uStack_f8 = puVar5[0xd];
      local_100 = puVar5[0xc];
      uStack_e8 = puVar5[0xf];
      uStack_f0 = puVar5[0xe];
      local_80 = puVar5[0x1c];
      uStack_98 = puVar5[0x19];
      local_a0 = puVar5[0x18];
      uStack_88 = puVar5[0x1b];
      uStack_90 = puVar5[0x1a];
      uStack_b8 = puVar5[0x15];
      local_c0 = puVar5[0x14];
      uStack_a8 = puVar5[0x17];
      uStack_b0 = puVar5[0x16];
      uStack_158 = puVar5[1];
      local_160 = *puVar5;
      uStack_148 = puVar5[3];
      uStack_150 = puVar5[2];
      lVar6 = *(long *)(*param_2 + 0x10);
      puVar5 = &local_160;
      FUN_1003417c8();
      FUN_10043af40();
      uVar8 = *puVar5;
      uVar2 = *(undefined1 *)(puVar5 + 1);
      FUN_1003417c8(&local_160);
      FUN_10036fa70(uVar8,uVar2,1,param_2,&local_160);
      if (unaff_x21 != 0) {
        FUN_10034188c(&local_160);
        _swift_release(puVar3);
        _swift_bridgeObjectRelease(param_1);
        FUN_10034188c(&local_160);
        return puVar3;
      }
      FUN_10034188c(&local_160);
      lVar9 = *(long *)(*param_2 + 0x10);
      FUN_10034188c(&local_160);
      if (lVar9 < lVar6) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(1,0x10035c2f4);
        (*pcVar4)();
      }
      uVar1 = *(ulong *)(puVar3 + 0x10);
      if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
        FUN_10037a110(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
      }
      *(ulong *)(puVar3 + 0x10) = uVar1 + 1;
      *(long *)(puVar3 + uVar1 * 0x10 + 0x20) = lVar6;
      *(long *)(puVar3 + uVar1 * 0x10 + 0x28) = lVar9;
      lVar10 = lVar10 + 0xe8;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  _swift_bridgeObjectRelease(param_1);
  return puVar3;
}

