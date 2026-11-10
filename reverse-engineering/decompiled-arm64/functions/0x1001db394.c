// rea decompile_all
// name: FUN_1001db394
// address: 0x1001db394
// body: available
// range: 0x1001db394-0x1001db497 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001db394(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  
  puVar1 = &DAT_10076cac0;
  FUN_1001d5f9c();
  uVar6 = *(undefined8 *)(param_4 + 0x10);
  puVar2 = &DAT_10076cac8;
  FUN_1001dbadc(&DAT_10076cac8,PTR__Swift__Swift__Range<undefined>_>Swift__Collection_100701ae8);
  uVar7 = *(undefined8 *)(param_4 + 0x18);
  lVar3 = 0;
  local_80 = puVar1;
  uStack_78 = uVar6;
  local_70 = puVar2;
  uStack_68 = uVar7;
  FUN_10020f08c(0,&local_80);
  lVar3 = (long)&local_80 - (*(long *)(*(long *)(lVar3 + -8) + 0x40) + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_10076cdf0;
  FUN_1001dbadc(&DAT_10076cdf0,PTR__Swift__Swift__Range<undefined>_>Swift__Sequence_100701ad0);
  uVar5 = 0;
  local_80 = puVar1;
  uStack_78 = uVar6;
  local_70 = (undefined8 *)puVar4;
  uStack_68 = uVar7;
  FUN_10020ef54(0,&local_80);
  FUN_1002103fc(lVar3,param_2,param_3,uVar5,puVar2);
  FUN_1001daf04(param_1,lVar3,uVar6,uVar7);
  return;
}

