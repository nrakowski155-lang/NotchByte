// rea decompile_all
// name: FUN_100421870
// address: 0x100421870
// body: available
// range: 0x100421870-0x10042194f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100421870(ulong *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar11;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulong local_90;
  ulong uStack_88;
  ulong uStack_80;
  ulong uStack_78;
  ulong local_70;
  ulong *puVar10;
  
  uVar8 = *param_1;
  uVar9 = param_1[4];
  uVar1 = param_1[5];
  uVar4 = param_1[6];
  uVar11 = param_1[7];
  lVar2 = param_2[4];
  uVar5 = param_2[5];
  uVar3 = param_2[6];
  uVar6 = param_2[7];
  FUN_10034dfa0(uVar8,param_1[1],param_1[2],param_1[3],*param_2,param_2[1],param_2[2],param_2[3]);
  if ((uVar8 & 1) == 0) {
LAB_100421928:
    uVar7 = 0;
  }
  else {
    if (uVar9 == 0) {
      if (lVar2 != 0) goto LAB_100421928;
    }
    else if ((lVar2 == 0) ||
            (FUN_10034dfa0(uVar9,uVar1,uVar4,uVar11,lVar2,uVar5,uVar3,uVar6), (uVar9 & 1) == 0))
    goto LAB_100421928;
    uStack_88 = param_1[9];
    local_90 = param_1[8];
    uStack_78 = param_1[0xb];
    uStack_80 = param_1[10];
    local_70 = param_1[0xc];
    uStack_b8 = param_2[9];
    local_c0 = param_2[8];
    uStack_a8 = param_2[0xb];
    uStack_b0 = param_2[10];
    local_a0 = param_2[0xc];
    puVar10 = &local_90;
    FUN_10043a280(puVar10,&local_c0);
    uVar7 = (uint)puVar10;
  }
  return uVar7 & 1;
}

