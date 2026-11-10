// rea decompile_all
// name: FUN_10039a744
// address: 0x10039a744
// body: available
// range: 0x10039a744-0x10039a82f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10039a744(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  ulong uVar1;
  long *unaff_x20;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  lVar3 = *(long *)(*unaff_x20 + 0x10);
  uVar5 = 0;
  uVar6 = 0;
  if (lVar3 == 0) {
    local_70 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
  }
  else {
    lVar2 = 0;
    puVar4 = (undefined8 *)(*unaff_x20 + 0x38);
    do {
      uVar1 = puVar4[-3];
      FUN_10034dfa0(uVar1,puVar4[-2],puVar4[-1],*puVar4,param_2,param_3,param_4,param_5);
      if ((uVar1 & 1) != 0) {
        FUN_1003349a0(&local_b0,lVar2);
        uVar5 = local_b0;
        uVar6 = uStack_a8;
        goto LAB_10039a804;
      }
      puVar4 = puVar4 + 9;
      lVar2 = lVar2 + 1;
    } while (lVar3 != lVar2);
    local_70 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uVar5 = 0;
    uVar6 = 0;
  }
LAB_10039a804:
  param_1[1] = uVar6;
  *param_1 = uVar5;
  param_1[3] = uStack_98;
  param_1[2] = uStack_a0;
  param_1[5] = uStack_88;
  param_1[4] = local_90;
  param_1[7] = uStack_78;
  param_1[6] = uStack_80;
  param_1[8] = local_70;
  return;
}

