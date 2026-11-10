// rea decompile_all
// name: FUN_1001db498
// address: 0x1001db498
// body: available
// range: 0x1001db498-0x1001db667 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001db498(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5)

{
  bool bVar1;
  Optional OVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined7 extraout_var;
  undefined *puVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined8 uStack_68;
  
  puVar3 = &DAT_10076cac0;
  local_a8 = param_2;
  uStack_a0 = param_3;
  local_98 = param_4;
  FUN_1001d5f9c();
  uVar12 = *(undefined8 *)(param_5 + 0x10);
  puVar4 = &DAT_10076cac8;
  FUN_1001dbadc(&DAT_10076cac8,PTR__Swift__Swift__Range<undefined>_>Swift__Collection_100701ae8);
  uVar13 = *(undefined8 *)(param_5 + 0x18);
  lVar5 = 0xff;
  local_80 = puVar3;
  uStack_78 = uVar12;
  local_70 = puVar4;
  uStack_68 = uVar13;
  FUN_10020f08c(0xff,&local_80);
  OVar2 = Swift::Optional::typeMetadataAccessor();
  local_b0 = CONCAT71(extraout_var,OVar2.value);
  lVar16 = *(long *)(local_b0 + -8);
  lVar17 = (long)&local_b0 - (*(long *)(lVar16 + 0x40) + 0xfU & 0xfffffffffffffff0);
  lVar10 = *(long *)(lVar5 + -8);
  uVar9 = *(long *)(lVar10 + 0x40) + 0xfU & 0xfffffffffffffff0;
  lVar14 = lVar17 - uVar9;
  lVar15 = lVar14 - uVar9;
  puVar6 = &DAT_10076cdf0;
  FUN_1001dbadc(&DAT_10076cdf0,PTR__Swift__Swift__Range<undefined>_>Swift__Sequence_100701ad0);
  uVar7 = 0;
  local_80 = puVar3;
  uStack_78 = uVar12;
  local_70 = (undefined8 *)puVar6;
  uStack_68 = uVar13;
  FUN_10020ef54(0,&local_80);
  FUN_100210490(lVar17,local_a8,uStack_a0,local_98,uVar7,puVar4);
  lVar8 = lVar17;
  (**(code **)(lVar10 + 0x30))(lVar17,1,lVar5);
  bVar1 = (int)lVar8 != 1;
  if (bVar1) {
    pcVar11 = *(code **)(lVar10 + 0x20);
    (*pcVar11)(lVar15,lVar17,lVar5);
    (*pcVar11)(lVar14,lVar15,lVar5);
    FUN_1001daf04(param_1,lVar14,uVar12,uVar13);
  }
  else {
    (**(code **)(lVar16 + 8))(lVar17,local_b0);
  }
  lVar8 = 0;
  FUN_1001db668(0,uVar12,uVar13);
  (**(code **)(*(long *)(lVar8 + -8) + 0x38))(param_1,!bVar1,1,lVar8);
  return;
}

