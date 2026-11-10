// rea decompile_all
// name: FUN_1004268dc
// address: 0x1004268dc
// body: available
// range: 0x1004268dc-0x100426adf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004268dc(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  code *pcVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  long unaff_x21;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 uStack_98;
  undefined7 local_97;
  undefined1 uStack_90;
  ulong uStack_8f;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  
  puVar5 = (undefined8 *)*param_2;
  cVar1 = *(char *)(param_2 + 1);
  puVar3 = param_2;
  FUN_10043b0a8();
  if (((undefined8 *)*puVar3 == puVar5) && (*(char *)(puVar3 + 1) == cVar1)) {
    uStack_8f = *(ulong *)((long)param_2 + 0x31);
    uStack_90 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x29) >> 0x38);
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    uVar9 = param_2[5];
    uVar8 = param_2[4];
    uStack_98 = (undefined1)uVar9;
    local_97 = (undefined7)((ulong)uVar9 >> 8);
    local_b0 = uVar6;
    uStack_a8 = uVar7;
    local_a0 = uVar8;
    if ((uStack_8f & 0x100000000000000) == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100426ae0);
      (*pcVar2)();
    }
    FUN_100266380(param_2);
    FUN_10026acb8(&local_b0,_swift_unknownObjectRetain);
    FUN_10041d918(&local_138,uVar6,uVar7,uVar8,uVar9);
    if (unaff_x21 == 0) {
      uStack_78 = uStack_100;
      local_80 = local_108;
      uStack_68 = uStack_f0;
      uStack_70 = local_f8;
      local_60 = local_e8;
      FUN_10026acb8(&local_b0,_swift_unknownObjectRelease);
      FUN_100266cbc(param_2);
      FUN_100266cbc(param_2);
      uVar4 = 1;
LAB_100426aa0:
      param_1[1] = uStack_130;
      *param_1 = local_138;
      param_1[3] = uStack_120;
      param_1[2] = local_128;
      param_1[4] = local_118;
      param_1[5] = uStack_110;
      param_1[7] = uStack_78;
      param_1[6] = local_80;
      param_1[9] = uStack_68;
      param_1[8] = uStack_70;
      param_1[10] = local_60;
      *(undefined1 *)(param_1 + 0xb) = uVar4;
      return;
    }
    FUN_100266cbc(param_2);
    FUN_10026acb8(&local_b0,_swift_unknownObjectRelease);
  }
  else {
    FUN_10043b0c0();
    if ((undefined8 *)*puVar3 == puVar5 && *(char *)(puVar3 + 1) == cVar1) {
      FUN_1004187dc(&local_e0,param_2);
      if (unaff_x21 != 0) {
        return;
      }
      uVar4 = 0;
      local_118 = local_c0;
      uStack_110 = uStack_b8;
      local_128 = uStack_d0;
      uStack_120 = uStack_c8;
      local_138 = local_e0;
      uStack_130 = uStack_d8;
      goto LAB_100426aa0;
    }
    thunk_FUN_100457fcc(puVar5,cVar1,0x6d69542f39303558,0xef74666977732e65,0x22);
    puVar3 = puVar5;
    FUN_1003333f4();
    _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
    *puVar3 = puVar5;
    _swift_willThrow();
  }
  FUN_100266cbc(param_2);
  return;
}

