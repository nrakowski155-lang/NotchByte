// rea decompile_all
// name: FUN_1003c4944
// address: 0x1003c4944
// body: available
// range: 0x1003c4944-0x1003c4b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003c4b20) */
/* WARNING: Removing unreachable block (ram,0x0001003c4af0) */
/* WARNING: Removing unreachable block (ram,0x0001003c4b30) */

void FUN_1003c4944(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined1 uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  char *pcVar7;
  long unaff_x21;
  undefined8 uVar8;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  long local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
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
  
  puVar2 = param_2;
  FUN_10043af28();
  uVar8 = *puVar2;
  uVar1 = *(undefined1 *)(puVar2 + 1);
  FUN_10042f644(&local_110);
  if (local_d0 == 0) {
    pcVar7 = " base64url private exponent";
    puVar2 = (undefined8 *)0xd00000000000002e;
    uVar4 = 0x80000001005be700;
    uVar8 = 0xd000000000000013;
    uVar6 = 0x407;
  }
  else {
    uStack_a8 = uStack_108;
    local_b0 = local_110;
    uStack_98 = uStack_f8;
    uStack_a0 = uStack_100;
    uStack_88 = uStack_e8;
    local_90 = local_f0;
    uStack_78 = uStack_d8;
    uStack_80 = uStack_e0;
    uStack_60 = uStack_c0;
    local_68 = local_c8;
    local_70 = local_d0;
    local_58 = local_b8;
    puVar2 = &local_b0;
    FUN_1003a6070(puVar2,uVar8,uVar1);
    if (unaff_x21 != 0) {
      return;
    }
    if (puVar2 == (undefined8 *)0x0) {
      FUN_10043af40();
      puVar3 = param_2;
      FUN_1003cbcc8(&local_150,param_2,*puVar2,*(undefined1 *)(puVar2 + 1));
      FUN_10043af10();
      uVar8 = *puVar3;
      uVar5 = (ulong)*(byte *)(puVar3 + 1);
      puVar2 = param_2;
      FUN_1003cbcb4();
      FUN_1003c45a4(param_2,0,2);
      param_1[1] = uStack_148;
      *param_1 = local_150;
      param_1[3] = uStack_138;
      param_1[2] = uStack_140;
      param_1[5] = uStack_128;
      param_1[4] = local_130;
      param_1[7] = uStack_118;
      param_1[6] = uStack_120;
      param_1[8] = puVar2;
      param_1[9] = uVar8;
      param_1[10] = uVar5;
      param_1[0xb] = param_5;
      return;
    }
    pcVar7 = " no ASN.1 nodes to decode";
    puVar2 = (undefined8 *)0x2064696c61766e49;
    uVar4 = 0xef6e6f6973726576;
    uVar8 = 0xd00000000000001a;
    uVar6 = 0x43;
  }
  FUN_100457cbc(puVar2,uVar4,uVar8,(ulong)pcVar7 | 0x8000000000000000,uVar6);
  puVar3 = puVar2;
  FUN_1003333f4();
  _swift_allocError(&DAT_10073b0e8,puVar3,0,0);
  *puVar3 = puVar2;
  _swift_willThrow();
  return;
}

