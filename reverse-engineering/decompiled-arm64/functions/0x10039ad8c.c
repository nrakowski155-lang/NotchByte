// rea decompile_all
// name: FUN_10039ad8c
// address: 0x10039ad8c
// body: available
// range: 0x10039ad8c-0x10039af43 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16]
FUN_10039ad8c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long *unaff_x20;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  
  pvVar2 = _malloc(0x148);
  *param_1 = pvVar2;
  *(undefined8 *)((long)pvVar2 + 0x138) = param_5;
  *(long **)((long)pvVar2 + 0x140) = unaff_x20;
  *(undefined8 *)((long)pvVar2 + 0x128) = param_3;
  *(undefined8 *)((long)pvVar2 + 0x130) = param_4;
  *(undefined8 *)((long)pvVar2 + 0x120) = param_2;
  lVar10 = *unaff_x20;
  lVar7 = *(long *)(lVar10 + 0x10);
  uVar12 = 0;
  uVar13 = 0;
  if (lVar7 == 0) {
    uVar5 = 0;
    uVar6 = 0;
    uVar9 = 0;
    uVar11 = 0;
    uVar14 = 0;
    uVar15 = 0;
    uVar8 = 0;
  }
  else {
    puVar1 = (undefined8 *)((long)pvVar2 + 0xd8);
    uVar12 = *(undefined8 *)(lVar10 + 0x20);
    *(undefined8 *)((long)pvVar2 + 0xe0) = *(undefined8 *)(lVar10 + 0x28);
    *puVar1 = uVar12;
    uVar13 = *(undefined8 *)(lVar10 + 0x38);
    uVar12 = *(undefined8 *)(lVar10 + 0x30);
    uVar6 = *(undefined8 *)(lVar10 + 0x48);
    uVar9 = *(undefined8 *)(lVar10 + 0x40);
    uVar8 = *(undefined8 *)(lVar10 + 0x58);
    uVar11 = *(undefined8 *)(lVar10 + 0x50);
    *(undefined8 *)((long)pvVar2 + 0x118) = *(undefined8 *)(lVar10 + 0x60);
    *(undefined8 *)((long)pvVar2 + 0x100) = uVar6;
    *(undefined8 *)((long)pvVar2 + 0xf8) = uVar9;
    *(undefined8 *)((long)pvVar2 + 0x110) = uVar8;
    *(undefined8 *)((long)pvVar2 + 0x108) = uVar11;
    *(undefined8 *)((long)pvVar2 + 0xf0) = uVar13;
    *(undefined8 *)((long)pvVar2 + 0xe8) = uVar12;
    uVar5 = *(ulong *)((long)pvVar2 + 0xd8);
    uVar6 = *(undefined8 *)((long)pvVar2 + 0xe0);
    uVar9 = *(undefined8 *)((long)pvVar2 + 0xe8);
    uVar11 = *(undefined8 *)((long)pvVar2 + 0xf0);
    uVar3 = uVar5;
    FUN_10034dfa0(uVar5,uVar6,uVar9,uVar11,param_2,param_3,param_4);
    if ((uVar3 & 1) == 0) {
      puVar4 = (undefined8 *)(lVar10 + 0x68);
      do {
        lVar7 = lVar7 + -1;
        if (lVar7 == 0) {
          uVar5 = 0;
          uVar6 = 0;
          uVar9 = 0;
          uVar11 = 0;
          uVar14 = 0;
          uVar15 = 0;
          uVar12 = 0;
          uVar13 = 0;
          uVar8 = 0;
          goto LAB_10039af08;
        }
        uVar12 = *puVar4;
        *(undefined8 *)((long)pvVar2 + 0xe0) = puVar4[1];
        *puVar1 = uVar12;
        uVar13 = puVar4[3];
        uVar12 = puVar4[2];
        uVar6 = puVar4[5];
        uVar9 = puVar4[4];
        uVar8 = puVar4[7];
        uVar11 = puVar4[6];
        *(undefined8 *)((long)pvVar2 + 0x118) = puVar4[8];
        *(undefined8 *)((long)pvVar2 + 0x100) = uVar6;
        *(undefined8 *)((long)pvVar2 + 0xf8) = uVar9;
        *(undefined8 *)((long)pvVar2 + 0x110) = uVar8;
        *(undefined8 *)((long)pvVar2 + 0x108) = uVar11;
        *(undefined8 *)((long)pvVar2 + 0xf0) = uVar13;
        *(undefined8 *)((long)pvVar2 + 0xe8) = uVar12;
        uVar5 = *(ulong *)((long)pvVar2 + 0xd8);
        uVar6 = *(undefined8 *)((long)pvVar2 + 0xe0);
        uVar9 = *(undefined8 *)((long)pvVar2 + 0xe8);
        uVar11 = *(undefined8 *)((long)pvVar2 + 0xf0);
        uVar3 = uVar5;
        FUN_10034dfa0(uVar5,uVar6,uVar9,uVar11,param_2,param_3,param_4,param_5);
        puVar4 = puVar4 + 9;
      } while ((uVar3 & 1) == 0);
    }
    uVar13 = *(undefined8 *)((long)pvVar2 + 0x100);
    uVar12 = *(undefined8 *)((long)pvVar2 + 0xf8);
    uVar15 = *(undefined8 *)((long)pvVar2 + 0x110);
    uVar14 = *(undefined8 *)((long)pvVar2 + 0x108);
    uVar8 = *(undefined8 *)((long)pvVar2 + 0x118);
    FUN_1003414fc(puVar1);
  }
LAB_10039af08:
  *(ulong *)((long)pvVar2 + 0x90) = uVar5;
  *(undefined8 *)((long)pvVar2 + 0x98) = uVar6;
  *(undefined8 *)((long)pvVar2 + 0xa0) = uVar9;
  *(undefined8 *)((long)pvVar2 + 0xa8) = uVar11;
  *(undefined8 *)((long)pvVar2 + 0xb8) = uVar13;
  *(undefined8 *)((long)pvVar2 + 0xb0) = uVar12;
  *(undefined8 *)((long)pvVar2 + 200) = uVar15;
  *(undefined8 *)((long)pvVar2 + 0xc0) = uVar14;
  *(undefined8 *)((long)pvVar2 + 0xd0) = uVar8;
  auVar16._8_8_ = (long)pvVar2 + 0x90;
  auVar16._0_8_ = FUN_10039af44;
  return auVar16;
}

